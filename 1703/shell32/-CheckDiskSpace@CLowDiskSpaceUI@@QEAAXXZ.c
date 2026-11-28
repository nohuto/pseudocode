/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800B3610
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180055FE0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800B369C (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1800B3788 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800B3800 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  int v2; // edi
  CLowDiskSpaceUI *v3; // rcx
  union _ULARGE_INTEGER v4; // [rsp+40h] [rbp-28h] BYREF
  union _ULARGE_INTEGER v5; // [rsp+48h] [rbp-20h] BYREF
  ULARGE_INTEGER v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 7;
  if ( GetDiskFreeSpaceExW((LPCWSTR)this + 6, &v6, &v5, &v4) )
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
           this,
           (union _ULARGE_INTEGER)v5.QuadPart,
           (union _ULARGE_INTEGER)v4.QuadPart);
  if ( *((_DWORD *)this + 10) )
    CLowDiskSpaceUI::_ExecuteStoragePolicies(v3, v5, v4);
  if ( v2 != 7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
      CLowDiskSpaceUI::Release(this);
  }
}
