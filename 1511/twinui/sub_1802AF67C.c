/*
 * XREFs of sub_1802AF67C @ 0x1802AF67C
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 *     sub_1802AF83C @ 0x1802AF83C (sub_1802AF83C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802AEAD8 @ 0x1802AEAD8 (sub_1802AEAD8.c)
 *     sub_1802AF2E8 @ 0x1802AF2E8 (sub_1802AF2E8.c)
 */

__int64 __fastcall sub_1802AF67C(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  HWND v11; // [rsp+28h] [rbp-18h]
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  HWND v15; // [rsp+68h] [rbp+28h] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  v4 = sub_1802AF2E8(a1, &v14, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 638;
LABEL_5:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
    goto LABEL_6;
  }
  v11 = v15;
  v12[0] = v14;
  v10 = a2;
  sub_180007414(v12);
  v5 = sub_1802AEAD8(v8, (__int64)&v10);
  sub_180008184(v12);
  if ( v5 < 0 )
  {
    v6 = v5;
    v7 = 659;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184(&v14);
  return (unsigned int)v5;
}
