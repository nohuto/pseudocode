/*
 * XREFs of sub_180110B30 @ 0x180110B30
 * Callers:
 *     sub_180143078 @ 0x180143078 (sub_180143078.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA914 @ 0x1800CA914 (sub_1800CA914.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9540 @ 0x1800F9540 (sub_1800F9540.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_18011B678 @ 0x18011B678 (sub_18011B678.c)
 *     sub_180137F6C @ 0x180137F6C (sub_180137F6C.c)
 */

__int64 __fastcall sub_180110B30(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180114274(a1 + 32);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 106;
  }
  else
  {
    v4 = sub_18011B678(a1 + 224);
    v5 = v4;
    if ( v4 < 0 )
    {
      v9 = 110;
    }
    else
    {
      sub_180008184((__int64 *)(a1 + 232));
      v4 = sub_180137F6C(v7, v6, a1 + 232);
      v5 = v4;
      if ( v4 >= 0 )
      {
        sub_1800D14D8((__int64 *)(a1 + 80), *(_QWORD *)a2);
        sub_1800B55AC((__int64 *)(a1 + 88), *(_QWORD *)(a2 + 8));
        sub_1800D14D8((__int64 *)(a1 + 96), *(_QWORD *)(a2 + 16));
        sub_180008134((__int64 *)(a1 + 104), *(_QWORD *)(a2 + 24));
        sub_1800B55AC((__int64 *)(a1 + 112), *(_QWORD *)(a2 + 32));
        sub_1800D14D8((__int64 *)(a1 + 120), *(_QWORD *)(a2 + 40));
        sub_1800F9540((volatile signed __int32 **)(a1 + 128), *(volatile signed __int32 **)(a2 + 48));
        sub_1800D14D8((__int64 *)(a1 + 136), *(_QWORD *)(a2 + 56));
        sub_1800D14D8((__int64 *)(a1 + 144), *(_QWORD *)(a2 + 64));
        sub_1800CA914((__int64 *)(a1 + 152), *(_QWORD *)(a2 + 72));
        sub_1800B55AC((__int64 *)(a1 + 160), *(_QWORD *)(a2 + 80));
        sub_1800D14D8((__int64 *)(a1 + 168), *(_QWORD *)(a2 + 88));
        sub_1800CF278((__int64 *)(a1 + 176), *(_QWORD *)(a2 + 96));
        sub_1800CF278((__int64 *)(a1 + 184), *(_QWORD *)(a2 + 104));
        return 0LL;
      }
      v9 = 115;
    }
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v4);
  return v5;
}
