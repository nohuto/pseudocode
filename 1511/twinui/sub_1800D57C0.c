/*
 * XREFs of sub_1800D57C0 @ 0x1800D57C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D57C0(__int64 a1, __int64 a2)
{
  char v2; // bl
  bool v5; // di
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LODWORD(v7) = 0;
  v5 = 0;
  if ( !a2 )
  {
    v2 = 1;
    if ( *(_QWORD *)sub_180112850(a1, &v7) )
      v5 = 1;
  }
  if ( (v2 & 1) != 0 )
    sub_1800B27BC(&v7);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 24LL))(
      *(_QWORD *)(a1 + 176),
      *(_QWORD *)(a1 + 88),
      0LL);
    DestroyWindow(*(HWND *)(a1 + 88));
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  return sub_180112500(a1, a2);
}
