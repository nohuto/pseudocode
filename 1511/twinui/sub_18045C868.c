/*
 * XREFs of sub_18045C868 @ 0x18045C868
 * Callers:
 *     sub_18045C420 @ 0x18045C420 (sub_18045C420.c)
 *     sub_180485DD0 @ 0x180485DD0 (sub_180485DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045C868(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(*(_QWORD *)(a1 + 376) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 376) + 32LL),
         &stru_180623108,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
