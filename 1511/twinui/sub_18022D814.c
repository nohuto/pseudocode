/*
 * XREFs of sub_18022D814 @ 0x18022D814
 * Callers:
 *     sub_1800C47E0 @ 0x1800C47E0 (sub_1800C47E0.c)
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18022D1B8 @ 0x18022D1B8 (sub_18022D1B8.c)
 *     sub_18022D468 @ 0x18022D468 (sub_18022D468.c)
 */

__int64 __fastcall sub_18022D814(__int64 a1, __int64 a2, bool *a3)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // edx
  bool v9; // al
  __int16 v10; // [rsp+40h] [rbp-C0h] BYREF
  bool v11; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v12; // [rsp+44h] [rbp-BCh] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  v12 = 260;
  v4 = sub_18022D468(a1, a2, (bool *)&v10, (bool *)&v10 + 1, &v11, Buffer, &v12);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1667;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v4);
    return v6;
  }
  v9 = v10 == 0;
  *a3 = v10 == 0;
  if ( v9 && v12 )
  {
    LOBYTE(v10) = 0;
    v4 = sub_18022D1B8(v5, Buffer, v12, &v10);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 1675;
      goto LABEL_3;
    }
    *a3 = v10;
  }
  return 0LL;
}
