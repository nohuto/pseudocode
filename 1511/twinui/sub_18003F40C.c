/*
 * XREFs of sub_18003F40C @ 0x18003F40C
 * Callers:
 *     sub_18003F4BC @ 0x18003F4BC (sub_18003F4BC.c)
 * Callees:
 *     sub_18003F51C @ 0x18003F51C (sub_18003F51C.c)
 *     sub_18003F660 @ 0x18003F660 (sub_18003F660.c)
 *     sub_18003F764 @ 0x18003F764 (sub_18003F764.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 */

__int64 __fastcall sub_18003F40C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  _BYTE v15[56]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v18 = a2;
  v17 = 0LL;
  sub_18008C238(&v17);
  v7 = sub_18009E0CC(a1 + 48, &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 93LL;
LABEL_6:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp", v13);
    goto LABEL_3;
  }
  v9 = sub_18003F764((unsigned int)v15, (unsigned int)&v18, (unsigned int)&v17, a3, a4);
  v8 = sub_18003F51C(v11, v10, *(unsigned int *)(a1 + 96), v9);
  sub_18003F660(v15);
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 109LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_18008C238(&v17);
  sub_1800FC0EC(a3);
  sub_1800FC0EC(a4);
  return (unsigned int)v8;
}
