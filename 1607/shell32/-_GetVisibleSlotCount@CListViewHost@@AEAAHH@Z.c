/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800BB6B0
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800BB154 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800BD884 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x180444D40 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  bool v3; // zf
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // ecx
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0;
  v3 = *((_DWORD *)this + 90) == 4;
  v4 = (__int64 *)*((_QWORD *)this + 38);
  v5 = *v4;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *, int *))(v5 + 608))(v4, &v9);
    v7 = v9;
    if ( !v9 )
      v7 = 100;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(v5 + 1112))(v4, &v9);
    v7 = v9;
    if ( v6 < 0 )
      v7 = 100;
  }
  if ( !a2 && v7 < 100 )
    return 100;
  return (unsigned int)v7;
}
