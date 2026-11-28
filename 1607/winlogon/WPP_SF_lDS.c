/*
 * XREFs of WPP_SF_lDS @ 0x140060788
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x14005F640 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lDS(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a6 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, 42LL, &v8);
}
