/*
 * XREFs of ?CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3@@Z @ 0x18028E440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z @ 0x1800777EC (-_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicatio.c)
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x1800778E4 (-_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC (-_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678 (-_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z @ 0x18016C5E8 (-GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CApplicationManager::CreateNewGlom(
        CApplicationManager *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplicationInternal *a3,
        struct IImmersiveApplicationInternal **a4)
{
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // r9
  HWND v11; // rdx
  struct IImmersiveMonitor *v12; // rbx
  unsigned __int16 *v13; // rdi
  unsigned int NextGlomId; // eax
  struct IImmersiveApplicationInternal *v15; // rax
  struct _GUID *v17; // [rsp+20h] [rbp-50h]
  struct IImmersiveMonitor *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  void *v21[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  void *v25; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+48h] BYREF

  v21[1] = (void *)-2LL;
  *a4 = 0LL;
  v25 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v8 = (**(__int64 (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))a3)(
         a3,
         &GUID_8b14e88b_5663_4caf_b196_c31479262831,
         &v20);
  if ( v8 >= 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v9 = v20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v9 + 32LL))(v9, &v22);
    if ( v8 >= 0 )
    {
      v26 = 0LL;
      v18 = a2;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      CApplicationManager::_RemoveWindowFromGlom(
        (CApplicationManager *)((char *)this - 200),
        (__int64)&v18,
        a3,
        v10,
        &v26);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      v21[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v21);
      v8 = CApplicationManager::_IWMFromWindow(
             (CApplicationManager *)((char *)this - 200),
             v11,
             &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
             v21);
      if ( v8 < 0 )
        goto LABEL_7;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, struct IImmersiveMonitor **))(*(_QWORD *)a3 + 464LL))(
        a3,
        &v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v12 = v18;
      v13 = v22;
      NextGlomId = CActivationBasedAppAndGlomCollection::GetNextGlomId((CApplicationManager *)((char *)this + 360), v22);
      v8 = CApplicationManager::_CreateImmersiveApp(
             (CApplicationManager *)((char *)this - 200),
             (CallerIdentity *)v13,
             NextGlomId,
             v12,
             v17,
             &v25);
      if ( v8 >= 0 )
        v8 = CApplicationManager::_AddViewToGlom((__int64)this - 200, 0LL, (CImmersiveApp *)v25, 0, v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( v8 < 0 )
LABEL_7:
        CApplicationManager::_AddViewToGlom((__int64)this - 200, 0LL, a3, 9, v26);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v21);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    if ( v8 >= 0 )
    {
      v15 = (struct IImmersiveApplicationInternal *)v25;
      v25 = 0LL;
      *a4 = v15;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)v8;
}
