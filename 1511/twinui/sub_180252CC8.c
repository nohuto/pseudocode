/*
 * XREFs of sub_180252CC8 @ 0x180252CC8
 * Callers:
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057AA00 @ 0x18057AA00 (sub_18057AA00.c)
 */

__int64 __fastcall sub_180252CC8(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v15 = 0LL;
  sub_180008184(&v15);
  v6 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(
         a1,
         &unk_1806A6460,
         &stru_180612478,
         &v15);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v6 = sub_18057AA00(1LL, v15, &v12);
    if ( v6 >= 0 )
    {
      v7 = v15;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      sub_1800C57DC((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, 0LL, &v9);
      if ( v6 >= 0 )
      {
        *a2 = v12;
        *a3 = v9;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        v9 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
      }
      sub_1800C57DC((__int64)&v9);
    }
    sub_1800C57DC((__int64)&v12);
  }
  sub_180008184(&v15);
  return (unsigned int)v6;
}
