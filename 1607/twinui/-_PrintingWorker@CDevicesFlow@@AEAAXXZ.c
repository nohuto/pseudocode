/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1801D8A04
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1804DE650 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIPrintManagerPriv@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPrintManagerPriv@@@WRL@Microsoft@@@Z @ 0x1804DB228 (--$Initialize@UIPrintManagerPriv@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIPrintManagerPriv@@@WRL@Micro.c)
 *     ??$Initialize@UIPrintTaskPriv@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Z @ 0x1804DB2C4 (--$Initialize@UIPrintTaskPriv@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1805791FC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // rcx
  struct IUnknown *v3; // rcx
  char v4; // r15
  bool v5; // r14
  char v6; // si
  HWND v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ebx
  bool v11; // sf
  void (**Ptr)(void); // rax
  char *v13; // rax
  HWND v14; // rcx
  _QWORD Parameter[5]; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+90h] [rbp+38h] BYREF
  RTL_SRWLOCK *v17; // [rsp+98h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+48h] BYREF
  void *v19; // [rsp+A8h] [rbp+50h] BYREF

  v2 = (void *)*((_QWORD *)this + 31);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = (struct IUnknown *)*((_QWORD *)this + 33);
  v4 = 0;
  v5 = 0;
  v16 = 1;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(v3, v7) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (int)QueryWindowService(
                *((_QWORD *)this + 32),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &v18) >= 0 )
    {
      if ( !*((_QWORD *)this + 10) )
        goto LABEL_8;
      if ( (int)AgileGitPtr::Initialize<IPrintTaskPriv>(*((_QWORD *)this + 29) + 40LL, (char *)this + 80) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
LABEL_8:
        v4 = 1;
        if ( (int)AgileGitPtr::Initialize<IPrintManagerPriv>(*((_QWORD *)this + 29) + 32LL, &v18) >= 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)this + 29) + 40LL) )
          {
            v5 = 1;
          }
          else
          {
            v17 = 0LL;
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v19);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintSourceEvaluate_Start);
            v8 = v18;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, RTL_SRWLOCK **, void **))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   500LL,
                   &v17,
                   &v19);
            v10 = v9;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintSourceEvaluate_Stop, v9);
            if ( v10 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v10 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( (*((int (__fastcall **)(RTL_SRWLOCK *))v17->Ptr + 4))(v17) >= 0 )
                {
                  v11 = (int)AgileGitPtr::Initialize<IPrintTaskPriv>(*((_QWORD *)this + 29) + 40LL, &v17) < 0;
                  Ptr = (void (**)(void))v17->Ptr;
                  if ( v11 )
                  {
                    Ptr[5]();
                  }
                  else
                  {
                    ((void (__fastcall *)(RTL_SRWLOCK *, int *))Ptr[11])(v17, &v16);
                    v5 = v16 != 0;
                  }
                }
              }
            }
            CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(&v19);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 304, (__int64)&v17);
  v13 = (char *)*((_QWORD *)this + 29);
  *((_BYTE *)this + 200) = 1;
  *v13 = v4;
  *(_BYTE *)(*((_QWORD *)this + 29) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 29) + 2LL) = v6;
  *(_DWORD *)(*((_QWORD *)this + 29) + 16LL) = v16;
  v14 = *(HWND *)(*((_QWORD *)this + 29) + 24LL);
  if ( v14 )
    PostMessageW(v14, 0x414u, 0LL, 0LL);
  if ( **((_BYTE **)this + 29) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 28);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
