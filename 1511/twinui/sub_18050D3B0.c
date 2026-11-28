/*
 * XREFs of sub_18050D3B0 @ 0x18050D3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 */

__int64 __fastcall sub_18050D3B0(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_180008184((__int64 *)(a1 + 80));
  sub_180284C40(a1 + 136);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 40LL))(*(_QWORD *)(a1 + 56), *a2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56), *a2, 0LL);
  v4 = sub_18051147C(a1 - 16, a2, 0LL);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 304, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v4);
  return v5;
}
