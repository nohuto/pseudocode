/*
 * XREFs of IPSecInitalizeCNGAuthAlgorithms @ 0x1C01FB860
 * Callers:
 *     IPSecInitializeCryptoService @ 0x1C01FB678 (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0099200 (WfpCreateLookasideListSimple.c)
 *     wcscmp_0 @ 0x1C00C5BA0 (wcscmp_0.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitalizeCNGAuthAlgorithms()
{
  __int64 v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // rsi
  const WCHAR *v3; // r14
  int v4; // eax
  ULONG v5; // r9d
  unsigned __int64 v6; // rbp
  NTSTATUS Property; // eax
  __int64 v8; // rcx
  const char *v10; // rdx
  __int64 v11; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = &qword_1C01C8BD0;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = (const WCHAR *)*(v1 - 2);
    if ( !v3 || *v1 )
      goto LABEL_10;
    v4 = wcscmp_0((const wchar_t *)*(v1 - 2), L"AES-GMAC");
    v5 = 1;
    if ( v4 )
      v5 = 9;
    v6 = 192 * v2;
    Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)&(&off_1C01C8BC0)[24 * v2 + 1], v3, 0LL, v5);
    if ( Property )
      break;
    Property = BCryptGetProperty(
                 (BCRYPT_HANDLE)*v1,
                 L"HashDigestLength",
                 (PUCHAR)&off_1C01C8BC0 + v6 + 24,
                 4u,
                 &pcbResult,
                 0);
    if ( Property
      || (Property = BCryptGetProperty(
                       (BCRYPT_HANDLE)*v1,
                       L"ObjectLength",
                       (PUCHAR)&off_1C01C8BC0 + v6 + 28,
                       4u,
                       &pcbResult,
                       0)) != 0 )
    {
      v10 = "BCryptGetProperty";
      goto LABEL_14;
    }
    WfpCreateLookasideListSimple(
      (struct _NPAGED_LOOKASIDE_LIST *)&(&off_1C01C8BC0)[v6 / 8 + 4],
      *((unsigned int *)v1 + 3),
      0x4F614849u);
LABEL_10:
    v2 = (unsigned int)(v2 + 1);
    v1 += 24;
    if ( (unsigned int)v2 >= 6 )
      return v0;
  }
  v10 = "BCryptOpenAlgorithmProvider";
LABEL_14:
  v11 = WfpReportSysErrorAsNtStatus(v8, (int)v10, Property);
  v0 = v11;
  if ( v11 )
    WfpReportErrorIPSec(v11, (int)"IPSecInitalizeCNGAuthAlgorithms");
  return v0;
}
