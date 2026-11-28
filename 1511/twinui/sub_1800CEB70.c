/*
 * XREFs of sub_1800CEB70 @ 0x1800CEB70
 * Callers:
 *     sub_1800CEA38 @ 0x1800CEA38 (sub_1800CEA38.c)
 *     sub_1805222B0 @ 0x1805222B0 (sub_1805222B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800CEB70(__int64 a1, unsigned __int8 a2)
{
  int v2; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)USER32_2542(*(_QWORD *)(a1 + 24), a2) )
    return 0LL;
  else
    return sub_180047FCC(
             (int)retaddr,
             88,
             (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v2);
}
