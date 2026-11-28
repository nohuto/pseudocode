/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800C7CB8
 * Callers:
 *     _lambda_db627b34d08756441365ddad67c396c3_::operator() @ 0x1800C5478 (_lambda_db627b34d08756441365ddad67c396c3_--operator().c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800C75D0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x1803AE560 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  v3 = *((_DWORD *)this + 249) == 4;
  v4 = (__int64 *)*((_QWORD *)this + 109);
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
