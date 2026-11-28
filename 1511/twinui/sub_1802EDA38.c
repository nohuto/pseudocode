/*
 * XREFs of sub_1802EDA38 @ 0x1802EDA38
 * Callers:
 *     sub_1802ED464 @ 0x1802ED464 (sub_1802ED464.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F1384 @ 0x1802F1384 (sub_1802F1384.c)
 */

bool __fastcall sub_1802EDA38(__int64 a1, unsigned int a2)
{
  bool v4; // bl
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  **(_DWORD **)a1 = sub_1802F1384(*(_QWORD *)(a1 + 8), a2, &v6, 0LL);
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(***(_QWORD ***)(a1 + 16) + 112LL))(
                        **(_QWORD **)(a1 + 16),
                        v6,
                        0LL);
  v4 = **(_DWORD **)a1 >= 0;
  sub_180008184(&v6);
  return v4;
}
