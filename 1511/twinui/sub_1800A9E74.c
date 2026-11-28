/*
 * XREFs of sub_1800A9E74 @ 0x1800A9E74
 * Callers:
 *     sub_1800A97D8 @ 0x1800A97D8 (sub_1800A97D8.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_1802A6260 @ 0x1802A6260 (sub_1802A6260.c)
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 *     sub_1803DE968 @ 0x1803DE968 (sub_1803DE968.c)
 *     sub_1803DF770 @ 0x1803DF770 (sub_1803DF770.c)
 *     sub_1803DF8B0 @ 0x1803DF8B0 (sub_1803DF8B0.c)
 *     sub_1803DF9F0 @ 0x1803DF9F0 (sub_1803DF9F0.c)
 *     sub_1803DFB30 @ 0x1803DFB30 (sub_1803DFB30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A9C54 @ 0x1800A9C54 (sub_1800A9C54.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A9E74(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64); // [rsp+58h] [rbp+20h] BYREF

  v10[1] = -2LL;
  v10[0] = 0LL;
  sub_180008184(v10);
  v6 = sub_1800A9C54(a1, (__int64)v10);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v7 = v10[0];
    sub_18010C694(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, &v12);
    if ( v6 >= 0 )
    {
      v8 = (**v12)(v12, &stru_1805EF210, a3);
      v6 = v8;
      if ( v8 < 0 )
        sub_1800E45D0(retaddr, 30LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v8);
      else
        v6 = 0;
    }
    sub_18010C694(&v12);
  }
  sub_180008184(v10);
  return (unsigned int)v6;
}
