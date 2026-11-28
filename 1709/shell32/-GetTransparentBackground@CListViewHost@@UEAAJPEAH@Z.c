/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UEAAJPEAH@Z @ 0x18005A120
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetTransparentBackground(CListViewHost *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 99) + 640LL))(*((_QWORD *)this + 99), &v4);
  *a2 = (v4 >> 22) & 1;
  return 0LL;
}
