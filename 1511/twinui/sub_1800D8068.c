/*
 * XREFs of sub_1800D8068 @ 0x1800D8068
 * Callers:
 *     sub_1800D71B0 @ 0x1800D71B0 (sub_1800D71B0.c)
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800D73D8 @ 0x1800D73D8 (sub_1800D73D8.c)
 *     sub_1800D7824 @ 0x1800D7824 (sub_1800D7824.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DCBD4 @ 0x1801DCBD4 (sub_1801DCBD4.c)
 */

__int64 __fastcall sub_1800D8068(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  int v4; // ebp
  __int64 v5; // rdx

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800D73D8(v3);
    v4 = sub_1800D7824((__int64)v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_1801DCBD4(v2, v5, a1);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18005BCE0((__int64)v2);
  return (unsigned int)v4;
}
