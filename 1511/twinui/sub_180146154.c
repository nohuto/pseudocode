/*
 * XREFs of sub_180146154 @ 0x180146154
 * Callers:
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180146154(__int64 a1, HWND a2, _QWORD *a3)
{
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, HWND, _QWORD *))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112), a2, a3) >= 0 )
    return 0LL;
  if ( (GetWindowLongPtrW(a2, -20) & 0x80080) != 0x80080 )
    return 2147500036LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD *))(**(_QWORD **)(a1 + 120) + 40LL))(
         *(_QWORD *)(a1 + 120),
         a2,
         a3);
  v8 = v7;
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 650, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v7);
  return v8;
}
