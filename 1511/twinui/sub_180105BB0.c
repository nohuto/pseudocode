/*
 * XREFs of sub_180105BB0 @ 0x180105BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180105BB0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  int v5; // ebx
  __int64 v6; // r12
  __int64 v7; // r12
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = a1 + 56;
    if ( a1 == 32 )
      v6 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64))(*(_QWORD *)v9 + 88LL))(
           v9,
           &qword_18060AA78,
           v6,
           a1 + 96);
    if ( v5 >= 0 )
    {
      v7 = a1 + 56;
      if ( a1 == 32 )
        v7 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
             v9,
             30LL,
             v7,
             a1 + 100);
      if ( v5 >= 0 )
      {
        if ( a1 != 32 )
          v3 = a1 + 56;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
               v9,
               26LL,
               v3,
               a1 + 104);
      }
    }
  }
  sub_1800CA7D0(&v9);
  return (unsigned int)v5;
}
