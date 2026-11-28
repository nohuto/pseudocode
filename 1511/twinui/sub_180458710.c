/*
 * XREFs of sub_180458710 @ 0x180458710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180458710(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  ++*(_DWORD *)(a1 + 408);
  v3 = a1 + 1124;
  *(_OWORD *)(a1 + 1124) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 1140) = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 712);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 48LL))(*(_QWORD *)(a1 + 712));
  v7 = 0LL;
  v5 = *(_QWORD *)(a1 + 576);
  sub_180008184(&v7);
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, &stru_1806AA008, &v7) >= 0
    && (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 216LL))(v7, v3, 1LL) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 648) + 40LL))(*(_QWORD *)(a1 + 648), v3);
  }
  sub_180008184(&v7);
  return 0LL;
}
