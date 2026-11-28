/*
 * XREFs of sub_1802F1B68 @ 0x1802F1B68
 * Callers:
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A11E4 @ 0x1805A11E4 (sub_1805A11E4.c)
 */

__int64 __fastcall sub_1802F1B68(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = sub_1805A11E4(a1, &pv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64))(*(_QWORD *)a2 + 24LL))(a2, pv, a3);
    if ( v6 >= 0 )
    {
      *(_DWORD *)(a3 + 24) = 0;
      *(_QWORD *)(a3 + 16) = 200000000LL;
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
