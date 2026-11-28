/*
 * XREFs of sub_180344D8C @ 0x180344D8C
 * Callers:
 *     sub_180342B60 @ 0x180342B60 (sub_180342B60.c)
 *     sub_180343AAC @ 0x180343AAC (sub_180343AAC.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 */

__int64 __fastcall sub_180344D8C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _DWORD *v4; // r11
  __int64 v5; // rdx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 496);
  if ( (int)sub_1802F45F4((_QWORD *)(a1 + 496), a2, (_DWORD *)(a1 + 248), &v7) >= 0
    || (int)sub_1802F45F4(v2, v3, v4 + 63, &v7) >= 0
    || (int)sub_1802F45F4(v2, v5, v4 + 64, &v7) >= 0 )
  {
    return (unsigned int)(v4[126] - 1);
  }
  if ( v4[153] <= 1u )
    return 0LL;
  return (unsigned int)v4[126];
}
