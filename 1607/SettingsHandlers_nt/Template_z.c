/*
 * XREFs of Template_z @ 0x1802C990C
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_z(__int64 a1, __int64 a2, const HSTRING__ *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  const HSTRING__ *v5; // rax
  const HSTRING__ *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *((_WORD *)a3 + v3) );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v5 = &stru_1803445C0;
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
