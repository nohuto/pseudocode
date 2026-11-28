/*
 * XREFs of sub_18059E464 @ 0x18059E464
 * Callers:
 *     sub_18059E3B8 @ 0x18059E3B8 (sub_18059E3B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059E16C @ 0x18059E16C (sub_18059E16C.c)
 */

__int64 __fastcall sub_18059E464(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, _QWORD *a8)
{
  _QWORD *v8; // r14
  int v13; // ebx

  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  sub_180008184((__int64 *)&a8);
  v13 = sub_18059E16C((__int64 *)&a8, a1, a2, a3, a4, a5, &a6);
  if ( v13 >= 0 )
    v13 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *, _QWORD *))*a8)(a8, dword_18061FBB8, v8);
  sub_180008184((__int64 *)&a8);
  return (unsigned int)v13;
}
