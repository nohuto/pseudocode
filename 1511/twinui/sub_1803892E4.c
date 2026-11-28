/*
 * XREFs of sub_1803892E4 @ 0x1803892E4
 * Callers:
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180388E94 @ 0x180388E94 (sub_180388E94.c)
 *     sub_180389190 @ 0x180389190 (sub_180389190.c)
 *     sub_180514090 @ 0x180514090 (sub_180514090.c)
 */

__int64 __fastcall sub_1803892E4(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64),
        __int64 a2,
        int a3,
        __int64 *a4)
{
  __int64 v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  int v11; // esi
  _DWORD *v12; // rcx

  *a4 = 0LL;
  v8 = 0LL;
  v9 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_180388E94((__int64)v9), (v8 = v10) != 0) )
  {
    *(_DWORD *)(v10 + 132) = a3;
    v11 = sub_180389190(v10, a1, a2);
    if ( v11 >= 0 )
    {
      *a4 = 0LL;
      if ( sub_180095C50(dword_180621E18, &iid) )
      {
        *a4 = v8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v11 = 0;
      }
      else if ( sub_180095C50(v12, v12) )
      {
        *a4 = v8;
        v11 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
      else
      {
        v11 = -2147467262;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    sub_180514090(v8);
  return (unsigned int)v11;
}
