/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180365020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x18024EBCC (-CheckAndReportError@@YAJJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362990 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180364FB0 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803663A8 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180369F64 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18036A268 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x18036C95C (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x18036CA90 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x18036CBB4 (WPP_SF_qdqd.c)
 */

__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v5; // r14d
  int v6; // eax
  unsigned int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rbx
  int CurrentVersion; // edi
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  int v14; // edi
  unsigned int v15; // r12d
  int v16; // edi
  int Item; // eax
  unsigned int v19[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, struct IInspectable **); // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v5 = a2;
  v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
         (_QWORD *)this + 32,
         a2,
         (__int64 *)v19);
  v9 = *(_QWORD *)v19;
  if ( v6 >= 0 )
  {
    if ( *(_QWORD *)v19 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 8LL))(*(_QWORD *)v19);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
                (__int64 *)v19,
                (__int64 *)&v21) >= 0 )
    {
      CurrentVersion = (**v21)(v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
      if ( CurrentVersion >= 0 )
        goto LABEL_33;
    }
  }
  v11 = *((_DWORD *)this + 77);
  if ( v11 <= 0 )
  {
    if ( v11 < 0 )
    {
      v13 = *((_DWORD *)this + 76);
      if ( v13 <= v5 )
      {
        if ( v11 + v13 - 1 >= v5 )
        {
          CurrentVersion = 0;
          *a3 = 0LL;
          goto LABEL_33;
        }
        v5 -= v11;
      }
    }
  }
  else if ( *((_DWORD *)this + 76) < v5 )
  {
    v5 += v11;
  }
  CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v20);
  if ( CurrentVersion >= 0 )
  {
    v7 = v20;
    if ( v20 == *((_DWORD *)this + 75) )
    {
      v12 = v5;
LABEL_31:
      Item = CObservableItemCollection::_GetItem(this, v7, v12, a3);
      goto LABEL_32;
    }
    if ( *((_QWORD *)this + 20) )
      CurrentVersion = 0;
    else
      CurrentVersion = CheckAndReportError(2147500037LL);
    if ( CurrentVersion >= 0 )
    {
      v14 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 20), v5, v8, v19);
      v15 = v19[0];
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
      {
        WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v20, this, v5, v20, v19[0]);
      }
      v16 = v14 - 1;
      if ( !v16 )
      {
        v7 = v20;
        v12 = v15;
        goto LABEL_31;
      }
      if ( v16 != 1 )
      {
        Item = CheckAndReportError(2147500037LL);
        *a3 = 0LL;
LABEL_32:
        CurrentVersion = Item;
        goto LABEL_33;
      }
      CurrentVersion = 0;
      *a3 = 0LL;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
        goto LABEL_36;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, this);
    }
  }
LABEL_33:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v8, (_DWORD)this, v5, (__int64)*a3);
  }
LABEL_36:
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)CurrentVersion;
}
