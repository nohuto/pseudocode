/*
 * XREFs of sub_180562824 @ 0x180562824
 * Callers:
 *     sub_180561878 @ 0x180561878 (sub_180561878.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_180562DB4 @ 0x180562DB4 (sub_180562DB4.c)
 */

__int64 __fastcall sub_180562824(void *a1, int a2, LPVOID *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  int v9; // edx
  HBITMAP v10; // rsi
  __int64 (__fastcall **v12)(); // [rsp+30h] [rbp-10h] BYREF
  HBITMAP v13; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v12 = &off_18060DDA0;
  sub_1800516EC((__int64)&v12);
  v6 = sub_18054E6AC(a1, a2, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, &ppv);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = v13;
      v13 = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v10, 2LL);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v8 = sub_180562DB4(ppv, a3);
        v7 = v8;
        if ( v8 >= 0 )
        {
          sub_180007414(&ppv);
          v7 = 0;
          *a3 = ppv;
          goto LABEL_11;
        }
        v9 = 261;
      }
      else
      {
        v9 = 260;
      }
    }
    else
    {
      v9 = 257;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v8);
LABEL_11:
    sub_180008184((__int64 *)&ppv);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 253, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v6);
LABEL_12:
  v12 = &off_18060DDA0;
  sub_1800516EC((__int64)&v12);
  return v7;
}
