/*
 * XREFs of sub_1801FFF04 @ 0x1801FFF04
 * Callers:
 *     sub_1801FF7D0 @ 0x1801FF7D0 (sub_1801FF7D0.c)
 *     sub_1801FF7F0 @ 0x1801FF7F0 (sub_1801FF7F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F8684 @ 0x1801F8684 (sub_1801F8684.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_180200F70 @ 0x180200F70 (sub_180200F70.c)
 *     sub_180201330 @ 0x180201330 (sub_180201330.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_1801FFF04(__int64 a1, __int128 *a2, int a3, __int64 *a4)
{
  int v8; // esi
  void *v9; // rbx
  __int128 v10; // xmm0
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v14[4]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+60h] [rbp-10h]
  void *v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  if ( a1 )
  {
    v8 = sub_180200F70();
    if ( v8 >= 0 )
    {
      v8 = sub_180201330(a1);
      if ( v8 >= 0 )
      {
        v9 = 0LL;
        v19 = 0LL;
        v8 = sub_18020069C(&v13, 0LL);
        if ( v8 >= 0 )
        {
          CoTaskMemFree(0LL);
          v8 = sub_18057F0C4(&v19);
          if ( v8 < 0 )
          {
            v9 = v19;
          }
          else
          {
            v20 = a1;
            sub_180007414(&v20);
            v15[0] = v19;
            v15[1] = v13;
            v16 = a1;
            sub_180007414(&v16);
            v10 = *a2;
            v14[2] = 0;
            v18 = a3;
            v14[0] = 1;
            v17 = v10;
            v14[1] = 4;
            v8 = sub_1801F8684((__int64)v14, a4, v11, (__int64)v15);
            sub_1801F9E9C((__int64)v15);
            CoTaskMemFree(0LL);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
          }
        }
        CoTaskMemFree(v9);
      }
    }
  }
  else
  {
    v8 = -2147467261;
    sub_1801FE354(0x80004003, 0LL, 0x2BC6u);
  }
  return (unsigned int)v8;
}
