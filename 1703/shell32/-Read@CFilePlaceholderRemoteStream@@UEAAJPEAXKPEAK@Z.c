/*
 * XREFs of ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804116C0
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z @ 0x18011C8A0 (-Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_xx @ 0x180360C24 (Template_xx.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D437C (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEBQEAVCFilePlaceholderRemoteStream@@@Z @ 0x180410C0C (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180411028 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180411C58 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Read(
        CFilePlaceholderRemoteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned __int64 v9; // rcx
  int v10; // ebx
  _QWORD *v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // eax
  volatile int *v15; // [rsp+30h] [rbp-30h] BYREF
  CFilePlaceholderRemoteStream *v16; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF

  v4 = a3;
  if ( a4 )
    *a4 = 0;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v9 = *((_QWORD *)this + 17) - *((_QWORD *)this + 16);
  v17 = v8;
  if ( v4 < v9 )
    v9 = v4;
  if ( v9 > 0xFFFFFFFF )
  {
    *((_DWORD *)this + 42) = -1;
    v10 = -2147024362;
  }
  else
  {
    v10 = 0;
    *((_DWORD *)this + 42) = v9;
    v18 = 0LL;
    if ( (_DWORD)v9 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
      v10 = CreateWritableSharedMemoryStream(
              *((unsigned int *)this + 42),
              &GUID_0000000c_0000_0000_c000_000000000046,
              &v18);
    }
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32);
      if ( v10 >= 0 )
      {
        *((_BYTE *)this + 188) = *((_DWORD *)this + 42) < (unsigned int)v4;
        CFilePlaceholderRemoteStream::_SetIsTimeout(this, 0);
        AcquireSRWLockExclusive((PSRWLOCK)this + 25);
        *((_QWORD *)this + 22) = a4;
        v11 = (_QWORD *)((char *)this + 192);
        *((_QWORD *)this + 20) = a2;
        Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)this + 24, &v18);
        if ( this != (CFilePlaceholderRemoteStream *)-200LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
        v13 = *((_DWORD *)this + 42);
        if ( v13 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_xx(v12, &FilePlaceholder_StreamResolver_RetrievePrimaryStream_Start, *((_QWORD *)this + 16), v13);
          v15 = 0LL;
          v16 = this;
          v10 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream * const>(
                  &v15,
                  (unsigned __int64 *)&v16);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, volatile int *))(**((_QWORD **)this + 15)
                                                                                            + 40LL))(
                    *((_QWORD *)this + 15),
                    *((_QWORD *)this + 16),
                    *((unsigned int *)this + 42),
                    *v11,
                    v15);
            if ( v10 >= 0 )
            {
              Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v15);
              v10 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 32LL))(
                      (char *)this + 32,
                      1800000LL);
              if ( v10 >= 0 )
                v10 = *((_DWORD *)this + 46);
            }
          }
          Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v15);
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 3) + 48LL))(
                  (char *)this + 24,
                  0LL,
                  *v11);
        }
        AcquireSRWLockExclusive((PSRWLOCK)this + 25);
        *((_QWORD *)this + 20) = 0LL;
        *((_QWORD *)this + 22) = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 24);
        if ( this != (CFilePlaceholderRemoteStream *)-200LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
  return (unsigned int)v10;
}
