/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803D4114
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803CEB90 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800462B8 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180219C34 (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C9E68 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803CA2D0 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803CDE80 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803D22FC (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803D3DA8 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x1803D5DC8 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  __int64 v4; // rdi
  unsigned __int64 v7; // r13
  int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  struct IUnknown *v14; // rbx
  volatile signed __int32 **v15; // rax
  __int64 v16; // r14
  __int64 v17; // rdi
  volatile signed __int32 *v18; // rbx
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rdi
  int v20; // eax
  volatile signed __int32 *v21; // rbx
  __int64 (__fastcall *v22)(volatile signed __int32 *); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-31h]
  volatile signed __int32 **v26; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v27[2]; // [rsp+58h] [rbp-21h] BYREF
  volatile signed __int32 *v28; // [rsp+60h] [rbp-19h] BYREF
  struct IUnknown *v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  BOOL v31[2]; // [rsp+78h] [rbp-1h] BYREF

  v4 = *((_QWORD *)this + 19);
  v29 = 0LL;
  *(_QWORD *)v31 = 0LL;
  v7 = a3;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v31);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v4 + 56LL))(
         v4,
         a2,
         (unsigned int)v7,
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         v31);
  if ( v9 >= 0 )
  {
    v30 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v10 = v25;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v30);
    v9 = Windows::Foundation::ActivateInstance<IInspectable>(v10, &v30);
    if ( v9 < 0 )
      goto LABEL_45;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v30, (__int64 *)&v29);
    if ( v9 < 0 )
      goto LABEL_45;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))v29->lpVtbl[1].QueryInterface)(v29, *(_QWORD *)v31);
    if ( v9 < 0 )
      goto LABEL_45;
    CObservableItemCollection::_SetWindowOnItem(this, v29);
    *(_QWORD *)v27 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v27);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v29->lpVtbl->QueryInterface)(
           v29,
           &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
           v27);
    if ( v9 >= 0 )
    {
      v11 = *((_QWORD *)this + 31);
      if ( v11 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, volatile signed __int32 ***))(*(_QWORD *)v11 + 48LL))(
               v11,
               0LL,
               v30,
               &v26) >= 0
          && v26 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, volatile signed __int32 **))(**(_QWORD **)v27 + 48LL))(
                 *(_QWORD *)v27,
                 0LL,
                 v26);
        }
        if ( v9 >= 0 )
        {
          v12 = *((_QWORD *)this + 31);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, volatile signed __int32 ***))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 1LL,
                 v30,
                 &v26) >= 0
            && v26 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, volatile signed __int32 **))(**(_QWORD **)v27 + 48LL))(
                   *(_QWORD *)v27,
                   1LL,
                   v26);
          }
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v27 + 56LL))(
                   *(_QWORD *)v27,
                   *((_QWORD *)this + 31));
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
      }
      else
      {
        if ( *((_QWORD *)this + 27) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v27 + 48LL))(
                 *(_QWORD *)v27,
                 0LL,
                 *((_QWORD *)this + 27));
        if ( v9 < 0 )
          goto LABEL_44;
        if ( *((_QWORD *)this + 28) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v27 + 48LL))(
                 *(_QWORD *)v27,
                 1LL,
                 *((_QWORD *)this + 28));
      }
      if ( v9 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, volatile signed __int32 ***))v29->lpVtbl->QueryInterface)(
               v29,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v26);
        if ( v9 >= 0 )
        {
          v13 = *((_QWORD *)this + 30);
          if ( v13 )
          {
            v28 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int32 **))(*(_QWORD *)v13 + 48LL))(
                   v13,
                   v30,
                   &v28);
            if ( v9 >= 0 )
              v9 = (*((__int64 (__fastcall **)(volatile signed __int32 **, volatile signed __int32 *))*v26 + 6))(
                     v26,
                     v28);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
          }
          else
          {
            v9 = (*((__int64 (__fastcall **)(volatile signed __int32 **, _QWORD))*v26 + 6))(v26, *((_QWORD *)this + 29));
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
        if ( v9 >= 0 )
        {
          v14 = v29;
          v26 = &v28;
          v28 = 0LL;
          v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v26);
          if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(v14, v15) >= 0 )
          {
            if ( v7 >= *((_QWORD *)this + 33) )
            {
              v26 = 0LL;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_QWORD *)this + 32,
                (unsigned int)(v7 + 1),
                (const struct AgileGitPtr *)&v26);
            }
            v16 = *((_QWORD *)this + 32);
            v17 = (__int64)v28;
            if ( *(volatile signed __int32 **)(v16 + 8 * v7) != v28 )
            {
              if ( v28 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
              v18 = *(volatile signed __int32 **)(v16 + 8 * v7);
              *(_QWORD *)(v16 + 8 * v7) = v17;
              if ( v18 )
              {
                v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
                if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
                else
                  v19(v18);
              }
            }
          }
          v20 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v29->lpVtbl->QueryInterface)(
                  v29,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a4);
          v21 = v28;
          v9 = v20;
          if ( v28 )
          {
            v28 = 0LL;
            v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
            if ( v22 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
            else
              v22(v21);
          }
        }
      }
    }
LABEL_44:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v27);
LABEL_45:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v30);
    goto LABEL_49;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v27) >= 0 && v27[0] != a2 )
  {
    v9 = 0;
    *a4 = 0LL;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 20), 0);
  }
LABEL_49:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v31);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v9;
}
