/*
 * XREFs of sub_1802F0EF0 @ 0x1802F0EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EED50 @ 0x1802EED50 (sub_1802EED50.c)
 *     sub_1802EED74 @ 0x1802EED74 (sub_1802EED74.c)
 *     sub_1802EED98 @ 0x1802EED98 (sub_1802EED98.c)
 */

__int64 __fastcall sub_1802F0EF0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  HWND v4; // rcx
  __int64 v5; // r14

  v1 = *(_QWORD *)(a1 + 88);
  v2 = 0;
  if ( v1 )
  {
    v4 = *(HWND *)(v1 + 32);
    if ( v4 )
    {
      DestroyWindow(v4);
      *(_QWORD *)(v1 + 32) = 0LL;
    }
    sub_1802EED74((__int64 *)(v1 + 40));
  }
  v5 = *(_QWORD *)(a1 + 80);
  if ( v5 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 72LL))(*(_QWORD *)(a1 + 80));
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80));
  }
  sub_1802EED50((volatile signed __int32 **)(a1 + 104));
  sub_1802EED98((__int64 *)(a1 + 120));
  return (unsigned int)v2;
}
