/*
 * XREFs of WPP_SF_lIII @ 0x14006472C
 * Callers:
 *     ?IsUserStillInactive@@YAH_K@Z @ 0x140062658 (-IsUserStillInactive@@YAH_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lIII(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, 194LL, &v5);
}
