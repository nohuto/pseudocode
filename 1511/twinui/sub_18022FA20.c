/*
 * XREFs of sub_18022FA20 @ 0x18022FA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180230E70 @ 0x180230E70 (sub_180230E70.c)
 */

__int64 __fastcall sub_18022FA20(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v2 = -2147467261;
    v3 = 1091;
    v4 = -2147467261;
LABEL_3:
    sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v4);
    return v2;
  }
  v6 = sub_180230E70();
  v2 = v6;
  if ( v6 < 0 )
  {
    v4 = v6;
    v3 = 1093;
    goto LABEL_3;
  }
  return 0LL;
}
