/*
 * XREFs of McTemplateU0z @ 0x180038704
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180226200 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x18001FC6C (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0z(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  return McGenEventWriteUM(
           Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
           &Security_SPP_UX_GC_LogError,
           2u,
           (_EVENT_DATA_DESCRIPTOR *)v6);
}
