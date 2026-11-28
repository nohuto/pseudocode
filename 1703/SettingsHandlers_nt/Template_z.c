/*
 * XREFs of Template_z @ 0x180268DE0
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180268BD0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_z(__int64 a1, __int64 a2, const HSTRING__ *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  const HSTRING__ *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]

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
  v7 = v4;
  if ( !a3 )
    a3 = &stru_180359EA0;
  v8 = 0;
  v6 = a3;
  return EventWrite(
           Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingHandle,
           &Security_SPP_UX_GC_LogError,
           1u,
           (PEVENT_DATA_DESCRIPTOR)&v6);
}
