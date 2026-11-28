/*
 * XREFs of sub_18012AAB0 @ 0x18012AAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012AAB0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v7 = 0LL;
  sub_1800CA7D0(&v7);
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v7);
  if ( v5 >= 0 )
  {
    if ( a1 != 16 )
      v3 = a1 + 48;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 104LL))(v7, v3, a1 + 112);
  }
  sub_1800CA7D0(&v7);
  return (unsigned int)v5;
}
