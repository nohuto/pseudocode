/*
 * XREFs of sub_18013EAEC @ 0x18013EAEC
 * Callers:
 *     sub_18013EA60 @ 0x18013EA60 (sub_18013EA60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_1800BF264 @ 0x1800BF264 (sub_1800BF264.c)
 *     sub_1800BF398 @ 0x1800BF398 (sub_1800BF398.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     sub_180124140 @ 0x180124140 (sub_180124140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013EAEC(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // ebp
  int *v5; // rdx
  _QWORD *v7; // r8
  _DWORD *v8; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xD0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800BF264((__int64)v3);
    v4 = sub_1800BF398(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180121310(v2, v5, a1);
        if ( v4 >= 0 || (v4 = sub_180124140(v2 + 80, v8, v7), v4 >= 0) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18009B680(v2);
  return (unsigned int)v4;
}
