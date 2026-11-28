/*
 * XREFs of sub_180434710 @ 0x180434710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BE58 @ 0x18042BE58 (sub_18042BE58.c)
 *     sub_180433314 @ 0x180433314 (sub_180433314.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180434710(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+78h] [rbp+48h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a4 = 0LL;
  v8 = -2147023728;
  ppvOut[0] = 0LL;
  sub_180008184((__int64 *)ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 112), &stru_1806A6EE0, &stru_1806B7568, ppvOut) < 0 && (a2 & 1) != 0 )
  {
    v11 = 0LL;
    sub_18012B434(&v11);
    v8 = sub_180433314(a1 - 136, &v11);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v8 = sub_18042BE58(&v11, (__int64 *)&v12);
      if ( v8 >= 0 )
        v8 = (**v12)(v12, a3, a4);
      sub_180008184((__int64 *)&v12);
    }
    sub_18012B434(&v11);
  }
  sub_180008184((__int64 *)ppvOut);
  return (unsigned int)v8;
}
