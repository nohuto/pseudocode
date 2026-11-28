/*
 * XREFs of Template_z @ 0x18025C5B0
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_z(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  const WCHAR *v5; // rax
  const WCHAR *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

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
  v5 = L"NULL";
  if ( a3 )
    v5 = a3;
  v9 = 0;
  v7 = v5;
  return EventWrite(
           Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingHandle,
           &Security_SPP_UX_GC_LogError,
           1u,
           (PEVENT_DATA_DESCRIPTOR)&v7);
}
