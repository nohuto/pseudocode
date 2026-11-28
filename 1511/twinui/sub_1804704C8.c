/*
 * XREFs of sub_1804704C8 @ 0x1804704C8
 * Callers:
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046F514 @ 0x18046F514 (sub_18046F514.c)
 *     sub_1804700F0 @ 0x1804700F0 (sub_1804700F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804704C8(__int64 a1)
{
  const WCHAR **v2; // r14
  int v3; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v2 = (const WCHAR **)(a1 + 280);
  sub_1800C57DC(a1 + 280);
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 + 232) + 40LL))(a1 + 232, &pv) < 0
    || !PathIsUNCW((LPCWSTR)pv)
    || (int)sub_1800C58B0((__int64)v2, (__int64)pv, 0xFFFFFFFFFFFFFFFFuLL) < 0
    || (v3 = sub_1804700F0(a1, *v2), v3 < 0) )
  {
    v3 = sub_18046F514(a1, 0);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v3;
}
