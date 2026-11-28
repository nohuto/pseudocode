/*
 * XREFs of sub_180133660 @ 0x180133660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133660(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0LL;
  sub_1800CA7D0(&v8);
  if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v8) >= 0 )
  {
    v5 = a1 - 16;
    v6 = a1 == 16 ? 0LL : a1 + 48;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, 803LL, v6, a1 + 80);
    if ( v3 >= 0 )
    {
      if ( a1 != 16 )
        v5 = a1 + 48;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(
             v8,
             798LL,
             v5,
             a1 + 84);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 120LL))(v8);
    }
  }
  sub_1800CA7D0(&v8);
  return (unsigned int)v3;
}
