/*
 * XREFs of sub_1805D3960 @ 0x1805D3960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D4B7C @ 0x1805D4B7C (sub_1805D4B7C.c)
 */

__int64 __fastcall sub_1805D3960(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rsi

  if ( (unsigned int)WinSqmIsOptedIn() && !*(_BYTE *)(a1 + 432) && *(_QWORD *)(a1 + 464) )
    sub_1805D4B7C(a1, 0LL);
  v2 = *(HWND *)(a1 + 440);
  if ( v2 )
    DestroyWindow(v2);
  v3 = *(_QWORD *)(a1 + 488);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(a1 + 488));
  return sub_1804D6030(a1);
}
