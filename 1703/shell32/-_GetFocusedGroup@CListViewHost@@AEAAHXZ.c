/*
 * XREFs of ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800CA520
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800CA568 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B2030 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetFocusedGroup(CListViewHost *this)
{
  unsigned int v1; // ebx
  bool v2; // zf
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = -1;
  v2 = (*((_DWORD *)this + 212) & 0x800) == 0;
  v4 = -1LL;
  if ( !v2
    && (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 109) + 328LL))(
         *((_QWORD *)this + 109),
         v4,
         1LL,
         &v4) >= 0 )
  {
    return HIDWORD(v4);
  }
  return v1;
}
