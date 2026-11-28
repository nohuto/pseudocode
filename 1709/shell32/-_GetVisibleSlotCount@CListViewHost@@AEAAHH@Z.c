/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18005A35C
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18005A1B0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     _lambda_847204219ae7f3a9ebd3e112751d4677_::operator() @ 0x18008B6F8 (_lambda_847204219ae7f3a9ebd3e112751d4677_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x1803B2450 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  v3 = *((_DWORD *)this + 247) == 4;
  v4 = (__int64 *)*((_QWORD *)this + 108);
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
