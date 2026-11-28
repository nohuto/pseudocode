/*
 * XREFs of sub_18030D760 @ 0x18030D760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030D760(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 232) + 56LL))(
         *(_QWORD *)(a1 + 232),
         a2,
         0LL,
         &v8);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v6 = *(_QWORD *)(a1 + 224);
    sub_180008184((__int64 *)&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 328LL))(v6, v8, &v9);
    if ( v5 >= 0 )
      v5 = (**v9)(v9, &stru_180612478, a3);
    sub_180008184((__int64 *)&v9);
  }
  return (unsigned int)v5;
}
