/*
 * XREFs of ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804993B0
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z @ 0x180181F60 (-Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800C9298 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_xx @ 0x180358638 (Template_xx.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EADF4 (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEBQEAVCFilePlaceholderRemoteStream@@@Z @ 0x180498874 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x1804999F4 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Read(
        CFilePlaceholderRemoteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // r13
  PSRWLOCK v11; // rcx
  unsigned int v12; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h] BYREF
  PSRWLOCK v15; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v4 = a3;
  if ( a4 )
    *a4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 72), &v16);
  v8 = *((_QWORD *)this + 17) - *((_QWORD *)this + 16);
  if ( v4 < v8 )
    v8 = v4;
  if ( v8 > 0xFFFFFFFF )
  {
    *((_DWORD *)this + 42) = -1;
    v9 = -2147024362;
  }
  else
  {
    *((_DWORD *)this + 42) = v8;
    v9 = 0;
    v17 = 0LL;
    if ( (_DWORD)v8 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
      v9 = CreateWritableSharedMemoryStream(
             *((unsigned int *)this + 42),
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v17);
    }
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32);
      if ( v9 >= 0 )
      {
        *((_BYTE *)this + 188) = *((_DWORD *)this + 42) < (unsigned int)v4;
        CFilePlaceholderRemoteStream::_SetIsTimeout(this, 0);
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&SRWLock);
        v10 = (_QWORD *)((char *)this + 192);
        *((_QWORD *)this + 20) = a2;
        *((_QWORD *)this + 22) = a4;
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 24, &v17);
        v11 = SRWLock;
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        v12 = *((_DWORD *)this + 42);
        if ( v12 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_xx(
              (__int64)v11,
              &FilePlaceholder_StreamResolver_RetrievePrimaryStream_Start,
              *((_QWORD *)this + 16),
              v12);
          SRWLock = 0LL;
          v15 = (PSRWLOCK)this;
          v9 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream * const>(
                 (__int64 *)&SRWLock,
                 (__int64 *)&v15);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, PSRWLOCK))(**((_QWORD **)this + 15) + 40LL))(
                   *((_QWORD *)this + 15),
                   *((_QWORD *)this + 16),
                   *((unsigned int *)this + 42),
                   *v10,
                   SRWLock);
            if ( v9 >= 0 )
            {
              Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease((__int64 *)&SRWLock);
              v9 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 32LL))(
                     (char *)this + 32,
                     1800000LL);
              if ( v9 >= 0 )
                v9 = *((_DWORD *)this + 46);
            }
          }
          Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease((__int64 *)&SRWLock);
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 3) + 48LL))(
                 (char *)this + 24,
                 0LL,
                 *v10);
        }
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v15);
        *((_QWORD *)this + 20) = 0LL;
        *((_QWORD *)this + 22) = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 24);
        if ( v15 )
          ReleaseSRWLockExclusive(v15);
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  return (unsigned int)v9;
}
