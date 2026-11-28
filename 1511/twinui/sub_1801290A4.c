/*
 * XREFs of sub_1801290A4 @ 0x1801290A4
 * Callers:
 *     sub_180128F60 @ 0x180128F60 (sub_180128F60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800D5824 @ 0x1800D5824 (sub_1800D5824.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_180107A80 @ 0x180107A80 (sub_180107A80.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801290A4(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  int v4; // ebp
  int *v5; // rdx
  _QWORD *v7; // r8
  _DWORD *v8; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD *)sub_1800D5824((__int64)v3);
    v4 = sub_1800D5928(v2);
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
        v4 = sub_180121310((__int64)v2, v5, a1);
        if ( v4 >= 0 || (v4 = sub_180096AA0((__int64)(v2 + 10), v8, v7), v4 >= 0) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180107A80((__int64)v2);
  return (unsigned int)v4;
}
