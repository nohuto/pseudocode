/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1804D8D30
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1802B9738 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1804D8F6C (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(CRunningShareUI *this, const struct RUNNING_SHARE_INFO *a2)
{
  int FutureFileTime; // edi
  __int64 v5; // r9
  char *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  _WORD *v9; // rax
  ULONGLONG v10; // rax
  unsigned int v11; // ecx
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 40, (__int64)&v13);
  v6 = (char *)this + 48;
  if ( *((_DWORD *)a2 + 4) != 1 )
    v6 = (char *)this + 168;
  v7 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
  {
    *(_DWORD *)v6 = 1;
    *((_OWORD *)v6 + 5) = *(_OWORD *)a2;
    v8 = *((_QWORD *)a2 + 6);
    if ( v8 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)(v6 + 32),
                         v8,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v5);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)(v6 + 56),
                       *((_QWORD *)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL,
                       v5);
    goto LABEL_13;
  }
  *((GUID *)v6 + 5) = GUID_NULL;
  if ( (unsigned int)(v7 - 1) <= 1 )
  {
    v9 = (_WORD *)*((_QWORD *)v6 + 4);
    if ( !v9 || !*v9 || StrCmpW(*((PCWSTR *)v6 + 4), *((PCWSTR *)a2 + 6)) )
    {
      *(_DWORD *)v6 = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    *(_DWORD *)v6 = 2;
  }
LABEL_14:
  if ( !v6[24] )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v10 = GetTickCount64() - *((_QWORD *)v6 + 12);
      if ( v10 <= 0xE290 )
        v11 = 60000 - v10;
      else
        v11 = 2000;
      FutureFileTime = GetFutureFileTime(v11, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        v6[24] = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
        SetThreadpoolTimer(*((PTP_TIMER *)v6 + 1), &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return (unsigned int)FutureFileTime;
}
