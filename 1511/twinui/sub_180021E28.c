/*
 * XREFs of sub_180021E28 @ 0x180021E28
 * Callers:
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180022890 @ 0x180022890 (sub_180022890.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CBB20 @ 0x1800CBB20 (sub_1800CBB20.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021E28(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // esi
  __int64 (__fastcall *v6)(__int64, int *); // rdi
  int v7; // eax
  int v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-30h]
  _BYTE v16[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]

  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 192) )
  {
    v10 = 0LL;
    sub_18008C238(&v10);
    v5 = sub_18009E0CC(a1 + 144, &v10);
    if ( v5 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL);
      if ( (char *)v6 == (char *)sub_18009F360 )
        v7 = sub_18009F360(v10, &v9);
      else
        v7 = v6(v10, &v9);
      v5 = v7;
      if ( v7 >= 0 && v9 )
      {
        v11 = a3;
        sub_180007414(&v11);
        sub_1800CBB20(v16, *(_QWORD *)(a1 + 192), &unk_1805F5390);
        v12 = 0;
        v13 = a3;
        sub_180007414(&v13);
        v14 = v10;
        sub_180007414(&v14);
        v15 = v9;
        sub_180022890(v16, &v12);
        sub_18008C238(&v14);
        sub_1800CA7D0(&v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        sub_1800CA7D0(&v11);
      }
    }
    sub_18008C238(&v10);
  }
  return (unsigned int)v5;
}
