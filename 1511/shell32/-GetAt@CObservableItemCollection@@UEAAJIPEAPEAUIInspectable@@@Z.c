/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803CEB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180298680 (-CheckAndReportError@@YAJJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CBFC8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803CEAE4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803D0100 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803D3DA8 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803D4114 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x1803D685C (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x1803D69A4 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x1803D6AD4 (WPP_SF_qdqd.c)
 */

__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        BOOL SecuritySet,
        struct IInspectable **a3)
{
  unsigned int v5; // r14d
  unsigned int v6; // edx
  __int64 v7; // r8
  Microsoft::WRL::Details::WeakReferenceImpl **v8; // rax
  int CurrentVersion; // edi
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  int v13; // ebx
  unsigned int v14; // edi
  int v15; // ebx
  int Item; // eax
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v5 = SecuritySet;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 32,
              SecuritySet,
              &v19) < 0
    || (v8 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                              (AgileGitPtr *)&v20,
                                                              (const struct AgileGitPtr *)&v19),
        (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(v8, (__int64 *)&v22) < 0)
    || (CurrentVersion = (**v22)(v22, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v10 = *((_DWORD *)this + 77);
    if ( v10 <= 0 )
    {
      if ( v10 < 0 )
      {
        v12 = *((_DWORD *)this + 76);
        if ( v12 <= v5 )
        {
          if ( v10 + v12 - 1 >= v5 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_31;
          }
          v5 -= v10;
        }
      }
    }
    else if ( *((_DWORD *)this + 76) < v5 )
    {
      v5 += v10;
    }
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v21);
    if ( CurrentVersion >= 0 )
    {
      v6 = v21;
      if ( v21 == *((_DWORD *)this + 75) )
      {
        v11 = v5;
LABEL_29:
        Item = CObservableItemCollection::_GetItem(this, v6, v11, a3);
        goto LABEL_30;
      }
      if ( *((_QWORD *)this + 20) )
        CurrentVersion = 0;
      else
        CurrentVersion = CheckAndReportError(2147500037LL);
      if ( CurrentVersion >= 0 )
      {
        v13 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 20), v5, v7, &v20);
        v14 = v20;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
        {
          WPP_SF_qddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 17LL, v21, this, v5, v21, v20);
        }
        v15 = v13 - 1;
        if ( !v15 )
        {
          v6 = v21;
          v11 = v14;
          goto LABEL_29;
        }
        if ( v15 != 1 )
        {
          Item = CheckAndReportError(2147500037LL);
          *a3 = 0LL;
LABEL_30:
          CurrentVersion = Item;
          goto LABEL_31;
        }
        CurrentVersion = 0;
        *a3 = 0LL;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          goto LABEL_34;
        if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_q(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 18LL, &WPP_b0b3ed55ee299759b0cf796a0317ba19_Traceguids, this);
      }
    }
  }
LABEL_31:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_qdqd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v6, v7, (_DWORD)this, v5, (__int64)*a3);
LABEL_34:
  if ( v19 )
  {
    v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL);
    if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
    else
      v17(v19);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
  return (unsigned int)CurrentVersion;
}
