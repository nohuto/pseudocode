/*
 * XREFs of sub_180416334 @ 0x180416334
 * Callers:
 *     sub_180419510 @ 0x180419510 (sub_180419510.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180416334(__int64 a1, LPVOID *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 *v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, LPVOID *))(*(_QWORD *)v4 + 24LL))(v4, &stru_18061F4B0, a2);
    sub_180008184(&v8);
    return v5;
  }
  else
  {
    v7 = (__int64 *)(a1 + 24);
    if ( *v7 )
      return (unsigned int)sub_1800B79AC(v7, &stru_18061F4B0, a2, 0);
    return v3;
  }
}
