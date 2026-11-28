/*
 * XREFs of RtlStringCbCatW @ 0x1C0005070
 * Callers:
 *     USBDInternal_BuildServicePath @ 0x1C0004F98 (USBDInternal_BuildServicePath.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1C00050F0 (RtlStringCopyWorkerW.c)
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  __int64 v4; // r8
  size_t v6; // rcx
  NTSTRSAFE_PWSTR v7; // rax
  size_t v8; // rax
  size_t v10; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  v4 = 0LL;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = 3221225485LL;
  if ( (int)v4 >= 0 )
  {
    v6 = v3;
    v7 = pszDest;
    v4 = 0LL;
    if ( v3 )
    {
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      if ( v6 )
      {
        v8 = v3 - v6;
        goto LABEL_9;
      }
    }
    v4 = 3221225485LL;
  }
  v8 = 0LL;
LABEL_9:
  if ( (int)v4 >= 0 )
    LODWORD(v4) = RtlStringCopyWorkerW(&pszDest[v8], v3 - v8, (size_t *)v4, pszDest, v10);
  return v4;
}
