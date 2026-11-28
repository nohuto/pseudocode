/*
 * XREFs of sub_180518D48 @ 0x180518D48
 * Callers:
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180518724 @ 0x180518724 (sub_180518724.c)
 */

__int64 __fastcall sub_180518D48(__int64 a1, char a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v12[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  sub_18008C238(&v14);
  v4 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 656), &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 688;
LABEL_5:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v6);
    goto LABEL_6;
  }
  v12[0] = v14;
  v11[0] = a2;
  sub_180007414(v12);
  v5 = sub_180518724(v9, v8, *(_DWORD *)(a1 + 652), (__int64)v11);
  sub_18008C238(v12);
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 697;
    goto LABEL_5;
  }
LABEL_6:
  sub_18008C238(&v14);
  return (unsigned int)v5;
}
