/*
 * XREFs of ?OnWINDOWCREATED@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802F9218
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802F9340 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnWINDOWCREATED(CBriefcaseViewCB *this, __int64 a2, HWND a3)
{
  __int64 v3; // rax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 11);
  pshcne.fRecursive = 0;
  pshcne.pidl = *(LPCITEMIDLIST *)(v3 + 432);
  *((_DWORD *)this + 24) = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
  return 0LL;
}
