/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803F68FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803F7810 (-Run@-$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803F9EFC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x1803F0414 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA-AV-$ComPtr@V.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F15D4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0?$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@QEAA@AEBV_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@Z @ 0x1803F1B24 (--0-$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@QEAA@AEBV_lambda_b62b57.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803F2400 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_ @ 0x1803F251C (_lambda_b62b57cb627ecc77a35b5e251ce4857a_--__lambda_b62b57cb627ecc77a35b5e251ce4857a_.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803F39C4 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1803F8D00 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     WPP_SF_qd @ 0x1803FB934 (WPP_SF_qd.c)
 */

__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 result; // rax
  bool v10; // si
  _QWORD *v11; // rbx
  signed int v12; // edi
  unsigned int i; // r14d
  __int64 v14; // rdx
  TranslateResetEvent *v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rdx
  TranslateResetEvent *v18; // rcx
  __int64 v19; // r8
  __int64 *v20; // rax
  LPVOID v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 (*v24)(void); // rax
  unsigned int v26; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-65h]
  __int64 v28; // [rsp+40h] [rbp-61h] BYREF
  __int64 v29[2]; // [rsp+48h] [rbp-59h] BYREF
  CObservableItemCollectionSink *v30; // [rsp+58h] [rbp-49h] BYREF
  _DWORD v31[2]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v32; // [rsp+68h] [rbp-39h] BYREF
  __int64 v33; // [rsp+70h] [rbp-31h]
  __int64 v34; // [rsp+78h] [rbp-29h]
  __int64 v35; // [rsp+80h] [rbp-21h] BYREF
  _QWORD *v36; // [rsp+88h] [rbp-19h] BYREF
  __int64 v37; // [rsp+90h] [rbp-11h] BYREF
  unsigned int v38; // [rsp+98h] [rbp-9h] BYREF
  int v39; // [rsp+9Ch] [rbp-5h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-1h] BYREF

  v30 = a5;
  v33 = a6;
  v34 = a3;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v38);
  if ( (int)result >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation(a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>>((__int64 *)&v36);
    v11 = v36;
    v12 = v36 == 0LL ? 0x8007000E : 0;
    for ( i = 0; v10; ++i )
    {
      if ( v12 < 0 )
        goto LABEL_29;
      if ( i >= v38 || i >= a1 )
        break;
      v37 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v37);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v33 + 32LL))(
             v33,
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v37) >= 0 )
      {
        v35 = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v35);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL))(
                a4,
                a2,
                i,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &v35);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 64LL))(v35, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v35 + 48LL))(v35, v37, &v39) < 0 || v39 )
            {
              v27 = 0;
              v12 = 0;
              v28 = 0LL;
              v17 = v11[2];
              v26 = i;
              if ( v17 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v11 + 1,
                            v17 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v18 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v18 )
                  TranslateResetEvent::TranslateResetEvent(v18, (const struct TranslateResetEvent *)&v26);
              }
              v16 = &v28;
            }
            else
            {
              v32 = v35;
              v31[0] = i;
              v31[1] = 1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v32);
              v12 = 0;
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
                  TranslateResetEvent::TranslateResetEvent(v15, (const struct TranslateResetEvent *)v31);
              }
              v16 = &v32;
            }
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v16);
          }
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v35);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation(v30);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v37);
    }
    if ( v12 < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v19, a4, v12);
      v12 = -2147467259;
      goto LABEL_35;
    }
    if ( v10 )
      goto LABEL_36;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    v12 = -2147483636;
LABEL_35:
    v11 = v36;
LABEL_36:
    v40 = 0LL;
    v20 = Microsoft::WRL::WeakRef::WeakRef((__int64 *)&v30, a7);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)v20,
                &v40) >= 0 )
    {
      v27 = a2;
      v26 = a1;
      LODWORD(v28) = v12;
      v29[0] = (__int64)v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
      v29[1] = v40;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
      v21 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v21 )
      {
        v22 = CDispatchNotification<_lambda_b62b57cb627ecc77a35b5e251ce4857a_>::CDispatchNotification<_lambda_b62b57cb627ecc77a35b5e251ce4857a_>(
                (__int64)v21,
                (__int64)&v26);
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 24LL))(v34, v22);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
      lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_((__int64)&v26);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  }
  v23 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    v24 = *(__int64 (**)(void))(*(_QWORD *)v23 + 16LL);
    if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v23,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v24();
  }
  return result;
}
