/*
 * XREFs of ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x18005CDD8
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005CCAC (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B6554 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetFocusedGroup(CListViewHost *this)
{
  unsigned int v1; // ebx
  bool v2; // zf
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = -1;
  v2 = (*((_DWORD *)this + 210) & 0x200) == 0;
  v4 = -1LL;
  if ( !v2
    && (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 108) + 328LL))(
         *((_QWORD *)this + 108),
         v4,
         1LL,
         &v4) >= 0 )
  {
    return HIDWORD(v4);
  }
  return v1;
}
