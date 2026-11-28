/*
 * XREFs of sub_1804C01C0 @ 0x1804C01C0
 * Callers:
 *     sub_1804C1270 @ 0x1804C1270 (sub_1804C1270.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C01C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, _QWORD *a7)
{
  __int64 (__fastcall *v8)(__int64); // rbx
  __int64 v9; // rdi
  int v10; // ebx

  v8 = *(__int64 (__fastcall **)(__int64))a2;
  v9 = a1 + *(int *)(a2 + 8);
  *a7 = 0LL;
  v10 = v8(v9);
  if ( v10 >= 0 )
  {
    *a7 = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 24LL) = a6;
    PostMessageW(*(HWND *)(*(_QWORD *)a3 + 24LL), 0x43Cu, 0LL, 0LL);
  }
  return (unsigned int)v10;
}
