/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180387D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x180386A44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Detail_ea_180386A44.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1803892E4 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x1803893D8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180389538 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CShellFeedbackService::GetRunningApps(CShellFeedbackService *this, struct IObjectArray **a2)
{
  int v4; // ebx
  IUnknown *v5; // rcx
  int v6; // eax
  CShellFeedbackService *v7; // rcx
  unsigned int i; // ebx
  void *v9; // rbx
  unsigned int j; // edi
  __int64 v11; // rbx
  CShellFeedbackService *v12; // rcx
  void *v13; // rcx
  struct IImmersiveApplication *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveLauncher *v16; // [rsp+38h] [rbp-18h] BYREF
  void *v17; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF
  struct IObjectCollection *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>((CEnumerableObjectCollection **)&v20);
  if ( v4 >= 0 )
  {
    v5 = (IUnknown *)*((_QWORD *)this - 7);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v5, &IID_IClassicWindowManager, &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5, &ppvOut) >= 0 )
    {
      pv = 0LL;
      v6 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pv);
      v7 = (CShellFeedbackService *)pv;
      if ( v6 >= 0 )
      {
        for ( i = 0; i < *(_DWORD *)pv; ++i )
        {
          CShellFeedbackService::_AddClassicAppEntry(v7, *(HWND *)(*((_QWORD *)v7 + 1) + 16LL * i), v20);
          v7 = (CShellFeedbackService *)pv;
        }
      }
      pv = 0LL;
      CoTaskMemFree(v7);
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 7),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v17) >= 0 )
    {
      v9 = v17;
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v21);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v21) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 24LL))(v21, &pv) >= 0 )
      {
        for ( j = 0; j < (unsigned int)pv; ++j )
        {
          v11 = v21;
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 j,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v15) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v12, v15, v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
      }
      Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v21);
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 7),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&v16) >= 0 )
      CShellFeedbackService::_AddLauncherEntry((CShellFeedbackService *)((char *)this - 64), v16, v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, struct IObjectArray **))v20->lpVtbl->QueryInterface)(
           v20,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v20);
  return (unsigned int)v4;
}
