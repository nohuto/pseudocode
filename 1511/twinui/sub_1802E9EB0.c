/*
 * XREFs of sub_1802E9EB0 @ 0x1802E9EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 *     sub_1802E9D7C @ 0x1802E9D7C (sub_1802E9D7C.c)
 */

__int64 __fastcall sub_1802E9EB0(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  int v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  int v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+3Ch] [rbp-34h]
  int v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+44h] [rbp-2Ch]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF
  int v20; // [rsp+98h] [rbp+28h] BYREF

  v20 = a2;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v16 = 0;
  v19 = 0LL;
  v13 = 1;
  v17 = 1;
  v14 = -1;
  v15 = -1;
  v18 = 0LL;
  v6 = sub_1802E9D7C(a1 + 16, (__int64)&v20, (__int64)&v9);
  if ( v6 >= 0 )
  {
    if ( a3 )
      v6 = (***((__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))&v18 + 1))(
             *((_QWORD *)&v18 + 1),
             &stru_1805F5EB8,
             a3);
    if ( v6 >= 0 )
    {
      if ( a4 )
      {
        v7 = v19;
        if ( v19 )
        {
          sub_180007414(&v19);
          v6 = 0;
          *a4 = v7;
        }
      }
    }
  }
  sub_1802E97A8((__int64)&v9);
  return (unsigned int)v6;
}
