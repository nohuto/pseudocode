/*
 * XREFs of ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180413F60
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z @ 0x18011D110 (-Read@CFilePlaceholderRemoteStream@@W7EAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0xx @ 0x18035EF4C (McTemplateU0xx.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180362700 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D7B6C (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEAPEAVCFilePlaceholderRemoteStream@@@Z @ 0x18041358C (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180414538 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Read(
        CFilePlaceholderRemoteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  _RTL_CRITICAL_SECTION *v8; // rbx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  signed int v14; // ebx
  _QWORD *v15; // r15
  __int64 v16; // rcx
  unsigned int v17; // eax
  volatile signed __int32 *v19; // [rsp+30h] [rbp-30h] BYREF
  CFilePlaceholderRemoteStream *v20; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF

  v4 = a3;
  if ( a4 )
    *a4 = 0;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v9 = 0xFFFFFFFFLL;
  v10 = *((_QWORD *)this + 19) - *((_QWORD *)this + 18);
  v11 = v4;
  v21 = v8;
  v12 = v10;
  if ( v4 < v10 )
    v12 = v4;
  else
    v11 = v10;
  v13 = -1;
  if ( v11 <= 0xFFFFFFFF )
    v13 = v12;
  *((_DWORD *)this + 46) = v13;
  v14 = v11 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v11 <= 0xFFFFFFFF )
  {
    v22 = 0LL;
    if ( v13 )
    {
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v22);
      v14 = CreateWritableSharedMemoryStream(
              *((unsigned int *)this + 46),
              &GUID_0000000c_0000_0000_c000_000000000046,
              &v22);
    }
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(char *, unsigned __int64, __int64))(*((_QWORD *)this + 4) + 24LL))(
              (char *)this + 32,
              v11,
              v9);
      if ( v14 >= 0 )
      {
        *((_BYTE *)this + 204) = *((_DWORD *)this + 46) < (unsigned int)v4;
        CFilePlaceholderRemoteStream::_SetIsTimeout(this, 0);
        AcquireSRWLockExclusive((PSRWLOCK)this + 27);
        *((_QWORD *)this + 24) = a4;
        v15 = (_QWORD *)((char *)this + 208);
        *((_QWORD *)this + 22) = a2;
        Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)this + 26, &v22);
        if ( this != (CFilePlaceholderRemoteStream *)-216LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 27);
        v17 = *((_DWORD *)this + 46);
        if ( v17 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0xx(
              v16,
              &FilePlaceholder_StreamResolver_RetrievePrimaryStream_Start,
              *((_QWORD *)this + 18),
              v17);
          v19 = 0LL;
          v20 = this;
          v14 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream *>(
                  &v19,
                  (unsigned __int64 *)&v20);
          if ( v14 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, volatile signed __int32 *))(**((_QWORD **)this + 17) + 40LL))(
                    *((_QWORD *)this + 17),
                    *((_QWORD *)this + 18),
                    *((unsigned int *)this + 46),
                    *v15,
                    v19);
            if ( v14 >= 0 )
            {
              Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v19);
              v14 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 32LL))(
                      (char *)this + 32,
                      1800000LL);
              if ( v14 >= 0 )
                v14 = *((_DWORD *)this + 50);
            }
          }
          Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v19);
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 3) + 48LL))(
                  (char *)this + 24,
                  0LL,
                  *v15);
        }
        AcquireSRWLockExclusive((PSRWLOCK)this + 27);
        *((_QWORD *)this + 22) = 0LL;
        *((_QWORD *)this + 24) = 0LL;
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 26);
        if ( this != (CFilePlaceholderRemoteStream *)-216LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 27);
      }
    }
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v22);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
  return (unsigned int)v14;
}
