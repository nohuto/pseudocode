/*
 * XREFs of sub_18049D594 @ 0x18049D594
 * Callers:
 *     sub_18049CEE0 @ 0x18049CEE0 (sub_18049CEE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049D594(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, _QWORD *),
        _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  v6 = -2147024809;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v8 = 0LL;
    sub_180008184((__int64 *)&v8);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 64LL))(
           *(_QWORD *)(a1 + 104),
           0LL,
           &v8);
    if ( v6 >= 0 )
      v6 = (**v8)(v8, &stru_180612478, a4);
    sub_180008184((__int64 *)&v8);
  }
  return (unsigned int)v6;
}
