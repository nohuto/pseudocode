/*
 * XREFs of ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804E3EC0 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804E4660 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x1804E91F8 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804E928C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::RequestPlayToSource(CPlayToCharmSession *this)
{
  int AgileReference; // edi
  void *v3; // rbx
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rcx
  struct INowPlayingSessionInfo *v8; // rbx
  UINT32 StringLen; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  IUnknown *v13; // rbx
  HSTRING v14; // rcx
  struct INowPlayingSessionManager *v15; // rbx
  struct INowPlayingSessionManager *v16; // rbx
  struct INowPlayingSessionInfo *v17; // rbx
  struct INowPlayingSessionManager *v19; // [rsp+20h] [rbp-58h] BYREF
  struct INowPlayingSessionManager *v20; // [rsp+28h] [rbp-50h] BYREF
  __int64 v21; // [rsp+30h] [rbp-48h] BYREF
  CTaskWindow *v22; // [rsp+38h] [rbp-40h] BYREF
  void *v23; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v24; // [rsp+48h] [rbp-30h] BYREF
  _QWORD Parameter[5]; // [rsp+50h] [rbp-28h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+38h] BYREF
  IUnknown *pUnk; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+48h] BYREF
  struct INowPlayingSessionInfo *v29; // [rsp+C8h] [rbp+50h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlaytoSourceEvaluate_Start);
  v23 = 0LL;
  AgileReference = AgileGitPtr::CopyLocal<IPlayToManagerPriv>((CPlayToCharmSession *)((char *)this + 48), &v23);
  if ( AgileReference >= 0 )
  {
    v3 = v23;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v22);
    AgileReference = (*(__int64 (__fastcall **)(void *, __int64, CTaskWindow **))(*(_QWORD *)v3 + 24LL))(
                       v3,
                       500LL,
                       &v22);
    if ( AgileReference < 0 )
    {
LABEL_61:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v22);
      goto LABEL_62;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    AgileReference = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v22)(
                       v22,
                       &GUID_df055ffd_daab_500f_bc08_dc4f92a9e97b,
                       &v21);
    if ( AgileReference < 0 )
    {
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_61;
    }
    v4 = v21;
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    AgileReference = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
                       v4,
                       v5,
                       v6);
    if ( AgileReference >= 0 )
      AgileReference = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v4 + 64LL))(v4, &pUnk);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlaytoSourceEvaluate_Stop, AgileReference);
    if ( AgileReference >= 0 )
    {
      if ( pUnk )
      {
        if ( g_msContractDelay )
          Sleep(g_msContractDelay);
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        AgileReference = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct INowPlayingSessionManager **))pUnk->QueryInterface)(
                           pUnk,
                           &GUID_9e18f4d8_20f6_4c92_8e99_35ef0f4e8d82,
                           &v19);
        if ( AgileReference >= 0 )
        {
          AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, char *))(*(_QWORD *)v19 + 48LL))(
                             v19,
                             (char *)this + 104);
          if ( AgileReference >= 0 )
          {
            v29 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct INowPlayingSessionInfo **))pUnk->QueryInterface)(
                   pUnk,
                   &GUID_aab253eb_3301_4dc4_afba_b2f2ed9635a0,
                   &v29) >= 0 )
            {
              v8 = v29;
              v28 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
              if ( (*(int (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v28) >= 0
                && v28 )
              {
                string = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 136LL))(v28, &string) >= 0 )
                {
                  StringLen = WindowsGetStringLen(string);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 160,
                    (__int64)StringRawBuffer,
                    StringLen,
                    v11);
                }
                Windows::Internal::String::~String(&string);
              }
              AgileReference = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( *((_DWORD *)this + 26)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 20) )
            {
              v12 = *((_QWORD *)this + 5);
              v13 = pUnk;
              if ( v12 )
              {
                *((_QWORD *)this + 5) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              AgileReference = 0;
              if ( v13 )
              {
                string = 0LL;
                AgileReference = RoGetAgileReference(
                                   AGILEREFERENCE_DEFAULT,
                                   &GUID_7f138a08_fbb7_4b09_8356_aa5f4e335c31,
                                   v13,
                                   (IAgileReference **)&string);
                if ( AgileReference < 0 )
                {
                  v14 = string;
                }
                else
                {
                  v14 = (HSTRING)*((_QWORD *)this + 5);
                  *((_QWORD *)this + 5) = string;
                }
                if ( v14 )
                {
                  string = 0LL;
                  (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
                }
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      else
      {
        AgileReference = -2147467259;
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v7) )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      if ( CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 24), &v19) >= 0 )
      {
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        if ( CPlayToCharmSession::_GetSessionInfoFromHWND(
               (CPlayToCharmSession *)((char *)this - 24),
               *((HWND *)this + 11),
               &v29) >= 0 )
        {
          v15 = v19;
          v28 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          if ( (*(int (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v15 + 64LL))(
                 v15,
                 v29,
                 &v28) >= 0
            && (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 24LL))(v28, &string) >= 0 )
          {
            *((_BYTE *)this + 81) = (_DWORD)string == 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    if ( AgileReference >= 0 )
    {
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_60;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v24);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    AgileReference = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 24), &v20);
    if ( AgileReference < 0 )
    {
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
      goto LABEL_59;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    AgileReference = CPlayToCharmSession::_GetSessionInfoFromHWND(
                       (CPlayToCharmSession *)((char *)this - 24),
                       *((HWND *)this + 11),
                       &v19);
    if ( AgileReference < 0 )
    {
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      goto LABEL_58;
    }
    v16 = v20;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionManager *, struct INowPlayingSessionInfo **))(*(_QWORD *)v16 + 64LL))(
                       v16,
                       v19,
                       &v29);
    if ( AgileReference < 0 )
    {
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_57;
    }
    v17 = v29;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    AgileReference = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v17 + 80LL))(
                       v17,
                       &v28);
    if ( AgileReference >= 0 )
    {
      if ( !v28 )
        goto LABEL_54;
      AgileReference = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 32LL))(v28, &string);
      if ( AgileReference >= 0 )
      {
        if ( (unsigned int)string <= 1 )
        {
          *((_BYTE *)this + 300) = 1;
          goto LABEL_55;
        }
LABEL_54:
        AgileReference = -2147024875;
      }
    }
LABEL_55:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_56;
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)AgileReference;
}
