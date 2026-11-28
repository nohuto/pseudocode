/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180310A80
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180329080 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x180329804 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x180329934 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2)
{
  int ImpressionGuid; // esi
  CImpressionData *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx
  CImpressionData *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+30h] BYREF
  _FILETIME v15; // [rsp+80h] [rbp+40h]
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+48h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 25, &v10);
  if ( *((_QWORD *)this + 26) )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v5 = (CImpressionData *)*((_QWORD *)this + 26);
    v12 = -1LL;
    v13 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v5, &v11);
    if ( ImpressionGuid >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)&v11,
           a2,
           -1) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((CImpressionData **)this + 26), 0);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v6 = *((_QWORD *)this + 26);
      v15 = SystemTimeAsFileTime;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v6 + 16, (__int64)&v16);
      *(_QWORD *)(v6 + 144) = *(unsigned __int64 *)&v15 / 0x2710 - 11644473600000LL;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
    }
    else
    {
      v7 = *((_QWORD *)this + 26);
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(v7 + 16), (RTL_SRWLOCK **)&SystemTimeAsFileTime);
      LOBYTE(v7) = *(_BYTE *)(v7 + 164);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
      if ( (_BYTE)v7 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = (CImpressionData *)*((_QWORD *)this + 26);
        v15 = SystemTimeAsFileTime;
        CImpressionData::SetPerfContentionComplete(
          v8,
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  else if ( *((_BYTE *)this + 265) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = SystemTimeAsFileTime;
    *((_QWORD *)this + 31) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
