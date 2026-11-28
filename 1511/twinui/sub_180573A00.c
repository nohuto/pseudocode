/*
 * XREFs of sub_180573A00 @ 0x180573A00
 * Callers:
 *     sub_180575CC4 @ 0x180575CC4 (sub_180575CC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180396C50 @ 0x180396C50 (sub_180396C50.c)
 *     sub_1803FF580 @ 0x1803FF580 (sub_1803FF580.c)
 *     sub_180572F74 @ 0x180572F74 (sub_180572F74.c)
 */

__int64 __fastcall sub_180573A00(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 **a3)
{
  __int64 *v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  int v9; // esi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_180572F74((__int64)v7), (v5 = (__int64 *)v8) != 0LL) )
  {
    sub_180008184((__int64 *)(v8 + 24));
    v9 = (**a2)(a2, &stru_180612478, v5 + 3);
    if ( v9 >= 0 )
    {
      sub_180396C50(v5 + 2, a1);
      *a3 = 0LL;
      if ( sub_180095C50(dword_180621F00, &iid) )
      {
        *a3 = v5;
        (*(void (__fastcall **)(__int64 *))(*v5 + 8))(v5);
        v9 = 0;
      }
      else if ( sub_180095C50(v10, v10) )
      {
        *a3 = v5;
        v9 = 0;
        (*(void (__fastcall **)(__int64 *))(*v5 + 8))(v5);
      }
      else
      {
        v9 = -2147467262;
      }
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v5 )
    sub_1803FF580((volatile signed __int32 *)v5);
  return (unsigned int)v9;
}
