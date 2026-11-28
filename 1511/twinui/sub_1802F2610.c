/*
 * XREFs of sub_1802F2610 @ 0x1802F2610
 * Callers:
 *     sub_1802F21E8 @ 0x1802F21E8 (sub_1802F21E8.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805AEE30 @ 0x1805AEE30 (sub_1805AEE30.c)
 *     sub_1805AEF80 @ 0x1805AEF80 (sub_1805AEF80.c)
 *     sub_1805C2110 @ 0x1805C2110 (sub_1805C2110.c)
 *     sub_1805C9D48 @ 0x1805C9D48 (sub_1805C9D48.c)
 *     sub_1805C9F88 @ 0x1805C9F88 (sub_1805C9F88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F2610(__int64 a1, int a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const WCHAR *, __int64); // rsi
  __int64 result; // rax

  if ( a2 != *(_DWORD *)(a1 + 44) )
  {
    v2 = *(__int64 (__fastcall ****)(_QWORD, const WCHAR *, __int64))(a1 + 48);
    *(_DWORD *)(a1 + 44) = a2;
    if ( v2 )
      return (**v2)(v2, L"fencePostValue", a1);
  }
  return result;
}
