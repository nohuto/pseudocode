/*
 * XREFs of sub_18002C128 @ 0x18002C128
 * Callers:
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_18002AA00 @ 0x18002AA00 (sub_18002AA00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18002C128(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_OWORD *)a2;
  v5 = *(_QWORD *)(a1 + 480);
  *(_OWORD *)(a1 + 536) = v3;
  v6 = sub_18002AA00(*(__int64 **)(a1 + 472), v5, a2, 0LL, a3);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 844LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v6);
  return v7;
}
