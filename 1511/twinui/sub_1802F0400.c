/*
 * XREFs of sub_1802F0400 @ 0x1802F0400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 */

__int64 __fastcall sub_1802F0400(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = sub_1802ECEA8((_QWORD *)(a1 + 72), &v8);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v5 = *(_QWORD *)(a1 + 96);
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 32LL))(v5, a2, &pv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v8 + 80LL))(v8, pv);
    CoTaskMemFree(pv);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
