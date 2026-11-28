/*
 * XREFs of PnpLocationInterfaceGetLocationStrings @ 0x1C0007A30
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C0007B40 (RtlStringCchPrintfExW.c)
 *     memset @ 0x1C0008B00 (memset.c)
 */

__int64 __fastcall PnpLocationInterfaceGetLocationStrings(__int64 a1, wchar_t **a2)
{
  size_t v4; // rdi
  wchar_t *PoolWithTag; // rax
  wchar_t *v6; // rbx
  NTSTATUS v7; // edi
  __int64 v9; // [rsp+30h] [rbp-28h]
  size_t pcchRemaining; // [rsp+60h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 12LL;
  if ( !*(_DWORD *)(a1 + 8) )
    v4 = 22LL;
  pcchRemaining = v4;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 2 * v4, 0x43627355u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 2 * v4);
  v7 = RtlStringCchPrintfExW(
         v6,
         (unsigned int)v4,
         &ppszDestEnd,
         &pcchRemaining,
         0x200u,
         L"USBMI(%d)",
         *(_DWORD *)(a1 + 8));
  if ( v7 >= 0
    && (*(_DWORD *)(a1 + 8)
     || (LODWORD(v9) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 144LL),
         v7 = RtlStringCchPrintfExW(ppszDestEnd + 1, pcchRemaining - 1, 0LL, &pcchRemaining, 0x200u, L"USB(%d)", v9),
         v7 >= 0)) )
  {
    *a2 = v6;
    return (unsigned int)v7;
  }
  else
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    return (unsigned int)v7;
  }
}
