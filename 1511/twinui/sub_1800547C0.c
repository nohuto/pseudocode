/*
 * XREFs of sub_1800547C0 @ 0x1800547C0
 * Callers:
 *     sub_1801F3770 @ 0x1801F3770 (sub_1801F3770.c)
 * Callees:
 *     sub_180054284 @ 0x180054284 (sub_180054284.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800547C0(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 (__fastcall ***a6)(_QWORD, const IID *, _QWORD **),
        _QWORD *a7)
{
  _QWORD *v9; // r14
  int v10; // ebx
  __int64 v11; // rdi

  v9 = a7;
  *a7 = 0LL;
  *(_OWORD *)(a1 + 76) = *a3;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 128) + 24LL))(
          *(_QWORD *)(a1 + 128),
          a1 + 76,
          *(_QWORD *)(a1 + 96));
  if ( v10 >= 0 )
  {
    a7 = 0LL;
    sub_18010C694(&a7);
    v10 = (**a6)(a6, &stru_1805EED80, &a7);
    if ( v10 >= 0 )
    {
      v10 = sub_180054284(a1 - 32, a4, a5, (__int64)a7);
      if ( v10 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 128);
        if ( v11 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(a1 + 128));
        *v9 = *(_QWORD *)(a1 + 128);
        v10 = 0;
      }
    }
    sub_18010C694(&a7);
  }
  return (unsigned int)v10;
}
