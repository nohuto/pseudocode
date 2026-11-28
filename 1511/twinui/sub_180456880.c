/*
 * XREFs of sub_180456880 @ 0x180456880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_1804565F0 @ 0x1804565F0 (sub_1804565F0.c)
 *     sub_18054BA58 @ 0x18054BA58 (sub_18054BA58.c)
 *     sub_18054C23C @ 0x18054C23C (sub_18054C23C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180456880(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 560);
  sub_180008184(&v6);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v6);
  if ( v3 >= 0
    && ((v4 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 72LL)) != 0 && !(unsigned int)sub_18054BA58(v4, v6)
     || sub_180456510(*(_QWORD *)(a1 + 560)))
    || sub_1804565F0(*(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 560))
    || (unsigned int)sub_18054C23C(*(_QWORD *)(a1 + 560)) )
  {
    v3 = -2147467259;
  }
  sub_180008184(&v6);
  return (unsigned int)v3;
}
