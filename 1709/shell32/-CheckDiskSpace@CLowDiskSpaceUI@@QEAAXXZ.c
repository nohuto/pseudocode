/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800A8E2C
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800A81E0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800A8DD0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800A8EE4 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800A8F88 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  int v2; // edi
  CLowDiskSpaceUI *v3; // rcx
  int v4; // [rsp+40h] [rbp-38h] BYREF
  union _ULARGE_INTEGER v5; // [rsp+48h] [rbp-30h] BYREF
  union _ULARGE_INTEGER v6; // [rsp+50h] [rbp-28h] BYREF
  ULARGE_INTEGER v7; // [rsp+58h] [rbp-20h] BYREF

  v4 = 0;
  v2 = 7;
  if ( GetDiskFreeSpaceExW((LPCWSTR)this + 6, &v7, &v6, &v5) )
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CLowDiskSpaceUI::_StateFromFreeSpace)(
           this,
           (union _ULARGE_INTEGER)v6.QuadPart,
           (union _ULARGE_INTEGER)v5.QuadPart);
  if ( !*((_DWORD *)this + 10) )
  {
LABEL_4:
    if ( v2 == 7 )
      return;
    goto LABEL_10;
  }
  if ( v2 != 7 )
  {
LABEL_10:
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
      CLowDiskSpaceUI::Release(this);
    return;
  }
  if ( (int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v3, v6, v5, 0LL, &v4) >= 0 || v4 )
  {
    v2 = 8;
    goto LABEL_4;
  }
}
