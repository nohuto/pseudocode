/*
 * XREFs of WPP_SF_Ld @ 0x140049DCC
 * Callers:
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     sub_140049AE0 @ 0x140049AE0 (sub_140049AE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ld(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_59144cad21da9530388f1b846ac9fe83_Traceguids, a2, &v5);
}
