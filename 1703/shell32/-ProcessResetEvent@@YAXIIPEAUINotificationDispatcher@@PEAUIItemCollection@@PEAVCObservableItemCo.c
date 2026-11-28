/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803678BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x1803687B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18036ADCC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803614F0 (BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x18036189C (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA-AV-$ComPtr@V.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362830 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x18036359C (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x180364A14 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x180369C00 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     WPP_SF_qd @ 0x18036C9AC (WPP_SF_qd.c)
 */

__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        CObservableItemCollectionSink **a7)
{
  __int64 result; // rax
  bool v10; // si
  _QWORD *v11; // rbx
  int v12; // edi
  unsigned int v13; // r14d
  __int64 v14; // rdx
  TranslateResetEvent *v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rdx
  TranslateResetEvent *v18; // rcx
  __int64 v19; // r8
  CObservableItemCollectionSink *v20; // rcx
  CObservableItemCollectionSink *v21; // rcx
  CObservableItemCollectionSink *v23; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-5Dh]
  __int64 v26; // [rsp+48h] [rbp-59h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-51h] BYREF
  __int64 v28; // [rsp+58h] [rbp-49h] BYREF
  _DWORD v29[2]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v30; // [rsp+68h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-31h]
  __int64 v32; // [rsp+78h] [rbp-29h]
  __int64 v33; // [rsp+80h] [rbp-21h] BYREF
  _QWORD *v34; // [rsp+88h] [rbp-19h] BYREF
  __int64 v35; // [rsp+90h] [rbp-11h] BYREF
  unsigned int v36; // [rsp+98h] [rbp-9h] BYREF
  int v37; // [rsp+9Ch] [rbp-5h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-1h] BYREF

  v23 = a5;
  v31 = a6;
  v32 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  }
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v36);
  if ( (int)result >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>>((__int64 *)&v34);
    v11 = v34;
    v12 = 0;
    v13 = 0;
    if ( !v34 )
      v12 = -2147024882;
    while ( v10 )
    {
      if ( v12 < 0 )
        goto LABEL_31;
      if ( v13 >= v36 || v13 >= a1 )
        break;
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v31 + 32LL))(
             v31,
             v13,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v35) >= 0 )
      {
        v33 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL))(
                a4,
                a2,
                v13,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &v33);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v33 + 64LL))(v33, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v33 + 48LL))(v33, v35, &v37) < 0 || v37 )
            {
              v25 = 0;
              v12 = 0;
              v26 = 0LL;
              v17 = v11[2];
              v24 = v13;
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
              v30 = v33;
              v29[0] = v13;
              v29[1] = 1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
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
                  TranslateResetEvent::TranslateResetEvent(v15, (const struct TranslateResetEvent *)v29);
              }
              v16 = &v30;
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v16);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v33);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v23);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
      ++v13;
    }
    if ( v12 < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v19, a4, v12);
      }
      v12 = -2147467259;
      goto LABEL_37;
    }
    if ( v10 )
      goto LABEL_38;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    v12 = -2147483636;
LABEL_37:
    v11 = v34;
LABEL_38:
    v20 = *a7;
    v38 = 0LL;
    v23 = v20;
    if ( v20 )
      (*(void (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v20 + 8LL))(v20);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(
                (__int64 *)&v23,
                &v38) >= 0 )
    {
      v25 = a2;
      v24 = a1;
      LODWORD(v26) = v12;
      v27 = v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
      v28 = v38;
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
      BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(v32, (__int64)&v24);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  }
  v21 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    return (*(__int64 (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return result;
}
