/*
 * XREFs of WfpAlepCopyCredentialData @ 0x1C0002A48
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpSizeTMultiply @ 0x1C00029DC (WfpSizeTMultiply.c)
 *     WfpSizeTAdd @ 0x1C0002A14 (WfpSizeTAdd.c)
 *     RtlStringCbCopyNW @ 0x1C0002C8C (RtlStringCbCopyNW.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAlepCopyCredentialData(
        STRSAFE_PCNZWCH pszSrc,
        unsigned __int64 a2,
        const wchar_t *a3,
        unsigned __int64 a4,
        STRSAFE_PCNZWCH a5,
        unsigned __int64 a6,
        __int64 a7)
{
  __int64 v9; // rdi
  size_t v10; // rbx
  const WCHAR *v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rcx
  size_t v14; // rbx
  size_t v15; // rbx
  NTSTRSAFE_PWSTR v17; // [rsp+20h] [rbp-50h]
  NTSTRSAFE_PWSTR v18; // [rsp+28h] [rbp-48h]
  size_t v19; // [rsp+30h] [rbp-40h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+38h] [rbp-38h]
  size_t cbToCopy; // [rsp+40h] [rbp-30h] BYREF
  size_t v22; // [rsp+48h] [rbp-28h] BYREF
  size_t Size; // [rsp+50h] [rbp-20h] BYREF
  size_t cbDest; // [rsp+58h] [rbp-18h] BYREF
  size_t NumberOfBytes[2]; // [rsp+60h] [rbp-10h] BYREF

  pszDest = 0LL;
  Size = 0LL;
  cbToCopy = 0LL;
  v17 = 0LL;
  cbDest = 0LL;
  v22 = 0LL;
  v18 = 0LL;
  NumberOfBytes[0] = 0LL;
  v19 = 0LL;
  v9 = WfpSizeTMultiply(a2, 2uLL, &cbToCopy);
  if ( v9 )
    goto LABEL_17;
  v9 = WfpSizeTAdd(cbToCopy, 2LL, &Size);
  if ( v9 )
    goto LABEL_17;
  v10 = Size;
  v11 = (const WCHAR *)pszDest;
  v9 = WfpPoolAllocNonPaged(Size, 0x69436C41u);
  if ( v9 )
    goto LABEL_17;
  memset(pszDest, 0, v10);
  v12 = RtlStringCbCopyNW(pszDest, v10, pszSrc, cbToCopy);
  if ( v12 )
    goto LABEL_16;
  v9 = WfpSizeTMultiply(a4, 2uLL, &v22);
  if ( v9 )
    goto LABEL_17;
  v9 = WfpSizeTAdd(v22, 2LL, &cbDest);
  if ( v9 )
    goto LABEL_17;
  v14 = cbDest;
  v9 = WfpPoolAllocNonPaged(cbDest, 0x69436C41u);
  if ( v9 )
    goto LABEL_17;
  memset(v17, 0, v14);
  v12 = RtlStringCbCopyNW(v17, v14, a3, v22);
  if ( v12 )
    goto LABEL_16;
  v9 = WfpSizeTMultiply(a6, 2uLL, &v19);
  if ( v9 )
    goto LABEL_17;
  v9 = WfpSizeTAdd(v19, 2LL, NumberOfBytes);
  if ( v9 )
    goto LABEL_17;
  v15 = NumberOfBytes[0];
  v9 = WfpPoolAllocNonPaged(NumberOfBytes[0], 0x69436C41u);
  if ( v9 )
    goto LABEL_17;
  memset(v18, 0, v15);
  v12 = RtlStringCbCopyNW(v18, v15, a5, v19);
  if ( v12 )
  {
LABEL_16:
    v9 = WfpReportSysErrorAsNtStatus(v13, "RtlStringCbCopyNW", v12);
  }
  else
  {
    RtlInitUnicodeString((PUNICODE_STRING)(a7 + 8), v11);
    RtlInitUnicodeString((PUNICODE_STRING)(a7 + 24), (PCWSTR)v17);
    RtlInitUnicodeString((PUNICODE_STRING)(a7 + 40), (PCWSTR)v18);
  }
  if ( v9 )
LABEL_17:
    WfpReportError(v9, "WfpAlepCopyCredentialData");
  return v9;
}
