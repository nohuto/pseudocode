/*
 * XREFs of WPP_SF_DS @ 0x140048474
 * Callers:
 *     sub_140010640 @ 0x140010640 (sub_140010640.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400479F4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, _WORD *a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = a4;
  if ( a5 && *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v8);
}
