/*
 * XREFs of sub_180478440 @ 0x180478440
 * Callers:
 *     sub_180478DD0 @ 0x180478DD0 (sub_180478DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180478440(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(*(_QWORD *)(a1 + 384) + 48LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 384) + 48LL),
         &stru_180623108,
         &v9);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = v9;
    sub_180008184((__int64 *)&v8);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(*(_QWORD *)v6 + 64LL))(
           v6,
           &v8);
    if ( v5 >= 0 )
      v5 = (**v8)(v8, a2, a3);
    sub_180008184((__int64 *)&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
