/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803D4D84
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803D0780 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1803D0BB0 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800462B8 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803CA2D0 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803CAC7C (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803CB660 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803CB660.c)
 *     ??$QueueTask@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_15c167a11f3860aba19b3f3e929434ef_@@@Z @ 0x1803CBD30 (--$QueueTask@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1803CC200 @ 0x1803CC200 (sub_1803CC200.c)
 *     sub_1803CCE88 @ 0x1803CCE88 (sub_1803CCE88.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D1534 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x1803D2F60 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803D32AC (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803D3C94 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x1803D5D30 (-_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // r12
  unsigned int v3; // ebx
  int CurrentSizeAndVersion; // edi
  volatile signed __int32 **v5; // rax
  volatile signed __int32 **v6; // rbx
  __int64 v7; // rdi
  CObservableItemCollectionSink *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  struct IObjectCollection *v12; // r14
  struct AgileGitPtr *v13; // rax
  volatile signed __int32 *v14; // rbx
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  int v17; // [rsp+48h] [rbp-59h] BYREF
  volatile signed __int32 **v18; // [rsp+50h] [rbp-51h] BYREF
  CObservableItemCollectionSink *v19; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v21[6]; // [rsp+68h] [rbp-39h] BYREF
  struct IObjectCollection *v22; // [rsp+98h] [rbp-9h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+7h] BYREF
  unsigned int v25; // [rsp+ACh] [rbp+Bh] BYREF
  volatile signed __int32 *v26; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+1Fh] BYREF

  ++*((_DWORD *)this + 36);
  v2 = 0;
  v3 = -2147483638;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v24, &v25);
  CObservableItemCollection::_SetIsLoadingCountFlag(this, CurrentSizeAndVersion == -2147483638);
  if ( CurrentSizeAndVersion >= 0 && v24 && *((_DWORD *)this + 73) )
  {
    v26 = 0LL;
    v18 = &v26;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v5) >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
      v17 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v22);
      if ( v17 >= 0 )
      {
        v6 = (volatile signed __int32 **)*((_QWORD *)this + 41);
        v18 = v6;
        if ( v6 )
          (*((void (__fastcall **)(volatile signed __int32 **))*v6 + 1))(v6);
        v7 = *((_QWORD *)this + 19);
        v23 = v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v23);
        v8 = (CObservableItemCollectionSink *)*((_QWORD *)this + 20);
        v19 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
        v28 = 0LL;
        v27 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
               *((_QWORD *)this + 19),
               &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
               &v28) >= 0
          || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27),
              (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
                *((_QWORD *)this + 19),
                &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4,
                &v27) >= 0) )
        {
          v12 = v22;
          v13 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)v20, (const struct AgileGitPtr *)&v26);
          ProcessResetEvent(v24, v25, (__int64)v6, v7, v8, (__int64)v12, v13);
          v11 = v17;
        }
        else
        {
          v9 = sub_1803CC200((__int64)v21, &v24, &v25, (__int64 *)&v18, &v23, &v19, &v22, (struct AgileGitPtr *)&v26);
          v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_15c167a11f3860aba19b3f3e929434ef_>(v10, v9);
          sub_1803CCE88(v21);
        }
        v2 = v11 >= 0;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
    }
    v14 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
      if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
      else
        v15(v14);
    }
    v3 = -2147483638;
  }
  else
  {
    if ( CurrentSizeAndVersion == -2147483638 )
      return 0;
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v24, v25);
    v23 = 0LL;
    v17 = 0;
    LODWORD(v22) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                &v23,
                (int *)&v22,
                &v17) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (__int64)this + 168,
        (__int64)this,
        v23);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
  }
  if ( !v2 )
    return 0;
  return v3;
}
