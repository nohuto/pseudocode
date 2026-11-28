/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D1534
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803D2380 (-Run@-$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803D4D84 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$BeginInvoke@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_ae10161502474d8dd8e4329d46cbd759_@@@Z @ 0x1803CA578 (--$BeginInvoke@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x1803CAA38 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA-AV-$ComPtr@V.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CBE08 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803CCE54 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     sub_1803CCF34 @ 0x1803CCF34 (sub_1803CCF34.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803CE4E8 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1803D3A20 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     WPP_SF_qd @ 0x1803D68B4 (WPP_SF_qd.c)
 */

__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        struct AgileGitPtr *a7)
{
  __int64 result; // rax
  bool v10; // bl
  _QWORD *v11; // rdi
  signed int v12; // esi
  unsigned int i; // r14d
  __int64 v14; // rdx
  TranslateResetEvent *v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rdx
  TranslateResetEvent *v18; // rcx
  __int64 v19; // r8
  Microsoft::WRL::Details::WeakReferenceImpl **v20; // rax
  volatile signed __int32 *v21; // rbx
  __int64 (__fastcall *v22)(volatile signed __int32 *); // rdi
  unsigned int v24; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-75h]
  __int64 v26; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-69h] BYREF
  __int64 v28; // [rsp+58h] [rbp-59h]
  CObservableItemCollectionSink *v29; // [rsp+60h] [rbp-51h] BYREF
  _DWORD v30[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v31; // [rsp+70h] [rbp-41h] BYREF
  __int64 v32; // [rsp+78h] [rbp-39h]
  _QWORD *v33; // [rsp+80h] [rbp-31h] BYREF
  BOOL v34[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v35; // [rsp+90h] [rbp-21h] BYREF
  int v36; // [rsp+98h] [rbp-19h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v38; // [rsp+A8h] [rbp-9h] BYREF

  v29 = a5;
  v28 = a6;
  v32 = a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_qd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 23LL, a3, a4, a1);
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v38);
  if ( (int)result >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation(a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>>(&v33);
    v11 = v33;
    v12 = v33 == 0LL ? 0x8007000E : 0;
    for ( i = 0; v10; ++i )
    {
      if ( v12 < 0 )
        goto LABEL_29;
      if ( i >= v38 || i >= a1 )
        break;
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v28 + 32LL))(
             v28,
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v35) >= 0 )
      {
        *(_QWORD *)v34 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)a4 + 56LL))(
                a4,
                a2,
                i,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v34);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v34 + 64LL))(*(_QWORD *)v34, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            v12 = 0;
            if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)v34 + 48LL))(*(_QWORD *)v34, v35, &v36) < 0
              || v36 )
            {
              v24 = i;
              v17 = v11[2];
              v25 = 0;
              v26 = 0LL;
              if ( v17 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v11 + 1,
                            v17 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v18 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v18 )
                  TranslateResetEvent::TranslateResetEvent(v18, (const struct TranslateResetEvent *)&v24);
              }
              v16 = &v26;
            }
            else
            {
              v31 = *(_QWORD *)v34;
              v30[0] = i;
              v30[1] = 1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
              v14 = v11[2];
              if ( v14 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v11 + 1,
                            v14 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v15 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v15 )
                  TranslateResetEvent::TranslateResetEvent(v15, (const struct TranslateResetEvent *)v30);
              }
              v16 = &v31;
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v16);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation(v29);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
    }
    if ( v12 < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_qd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24LL, v19, a4, v12);
      v12 = -2147467259;
      goto LABEL_35;
    }
    if ( v10 )
      goto LABEL_36;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
    v12 = -2147483636;
LABEL_35:
    v11 = v33;
LABEL_36:
    v37 = 0LL;
    v20 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v29, a7);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(v20, &v37) >= 0 )
    {
      v25 = a2;
      v24 = a1;
      LODWORD(v26) = v12;
      v27[0] = v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
      v27[1] = v37;
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
      BeginInvoke<_lambda_ae10161502474d8dd8e4329d46cbd759_>(v32, (__int64)&v24);
      sub_1803CCF34((__int64)&v24);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
    result = Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
  }
  v21 = *(volatile signed __int32 **)a7;
  if ( *(_QWORD *)a7 )
  {
    *(_QWORD *)a7 = 0LL;
    v22 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL);
    if ( v22 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
    else
      return v22(v21);
  }
  return result;
}
