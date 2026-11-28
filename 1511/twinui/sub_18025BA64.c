/*
 * XREFs of sub_18025BA64 @ 0x18025BA64
 * Callers:
 *     sub_18025B2D4 @ 0x18025B2D4 (sub_18025B2D4.c)
 *     sub_18025B828 @ 0x18025B828 (sub_18025B828.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025BA64(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (**a2)(a2, &unk_1806AAE88, &v6);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 176LL))(a1, v6, &v7);
    sub_180008184(&v7);
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
