/*
 * XREFs of ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplicationInternal@@@Z @ 0x18028E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678 (-_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z @ 0x18016C108 (--$GetAppPosition@VCImmersiveAppFinderByApplication@@@-$CActivationBasedCollection@V-$ComPtr@UII.c)
 *     ?PositionAppAtEnd@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z @ 0x18016C13C (-PositionAppAtEnd@-$CActivationBasedCollection@V-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Mi.c)
 *     ?GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z @ 0x18016C5E8 (-GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z.c)
 *     ?PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@UEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Z @ 0x18016C750 (-PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@UEAAJAEBV-$ComPtr@UIImmersiveApplic.c)
 *     ??0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016CAB0 (--0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::CreateEnsuredApplication(
        CApplicationManager *this,
        unsigned __int16 *a2,
        struct IImmersiveApplicationInternal **a3)
{
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct IImmersiveMonitor *v13; // rbx
  unsigned int NextGlomId; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  struct IImmersiveApplication **v18; // rax
  __int64 v19; // r8
  struct IImmersiveApplicationInternal *v20; // rax
  struct IImmersiveApplicationInternal *v22; // [rsp+40h] [rbp-20h] BYREF
  void *v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IImmersiveApplicationInternal *v26; // [rsp+90h] [rbp+30h] BYREF
  struct _GUID v27; // [rsp+A0h] [rbp+40h] BYREF

  v24[1] = -2LL;
  *a3 = 0LL;
  v26 = 0LL;
  *(_QWORD *)v27.Data4 = 0LL;
  v6 = *((_QWORD *)this + 39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v27.Data4);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, unsigned __int8 *))(*(_QWORD *)v6 + 32LL))(
         v6,
         0LL,
         &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
         v27.Data4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v27.Data1 = 0LL;
    v9 = *((_QWORD *)this + 37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *))(*(_QWORD *)v9 + 72LL))(
            v9,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    v8 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v13 = *(struct IImmersiveMonitor **)&v27.Data1;
      NextGlomId = CActivationBasedAppAndGlomCollection::GetNextGlomId((CApplicationManager *)((char *)this + 360), a2);
      v15 = CApplicationManager::_CreateImmersiveApp(
              (CApplicationManager *)((char *)this - 200),
              (CallerIdentity *)a2,
              NextGlomId,
              v13,
              &v27,
              (void **)&v26);
      v8 = v15;
      if ( v15 >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, _QWORD, _QWORD, int, _QWORD))(**(_QWORD **)v27.Data4 + 48LL))(
                *(_QWORD *)v27.Data4,
                v26,
                0LL,
                0LL,
                8,
                0LL);
        v8 = v16;
        if ( v16 >= 0 )
        {
          v17 = CActivationBasedAppAndGlomCollection::PositionNewCreatedApp(
                  (CApplicationManager *)((char *)this + 360),
                  &v26);
          v8 = v17;
          if ( v17 >= 0 )
          {
            v23 = 0LL;
            v18 = (struct IImmersiveApplication **)CImmersiveAppFinderByApplication::CImmersiveAppFinderByApplication(
                                                     (CImmersiveAppFinderByApplication *)v24,
                                                     v26);
            CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByApplication>(
              (__int64)this + 360,
              v18,
              v19,
              &v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
            v22 = v26;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v22);
            v8 = CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionAppAtEnd(
                   (_QWORD *)this + 45,
                   (__int64 *)&v22,
                   v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            if ( v8 >= 0 )
            {
              (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v26 + 176LL))(v26);
              (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v26 + 536LL))(v26);
              v20 = v26;
              v26 = 0LL;
              *a3 = v20;
              v8 = 0;
              goto LABEL_15;
            }
            v11 = (unsigned int)v8;
            v12 = 3071LL;
          }
          else
          {
            v11 = (unsigned int)v17;
            v12 = 3067LL;
          }
        }
        else
        {
          v11 = (unsigned int)v16;
          v12 = 3064LL;
        }
      }
      else
      {
        v11 = (unsigned int)v15;
        v12 = 3062LL;
      }
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 3057LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)v11);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBED,
    (__int64)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v27.Data4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v8;
}
