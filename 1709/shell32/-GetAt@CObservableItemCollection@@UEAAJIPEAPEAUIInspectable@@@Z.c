/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803634A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x18024C5C0 (-CheckAndReportError@@YAJJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803615EC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180363428 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x180364818 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180367E0C (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x180368110 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x18036A55C (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x18036A690 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x18036A7B4 (WPP_SF_qdqd.c)
 */

__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edx
  __int64 v7; // r8
  int CurrentVersion; // ebx
  int v9; // ecx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  int v12; // ebx
  unsigned int v13; // r15d
  int v14; // ebx
  int Item; // eax
  unsigned int v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v5 = a2;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v18) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              &v18,
              (__int64 *)&v20) < 0
    || (CurrentVersion = (**v20)(v20, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v9 = *((_DWORD *)this + 83);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v11 = *((_DWORD *)this + 82);
        if ( v11 <= v5 )
        {
          if ( v9 + v11 - 1 >= v5 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_31;
          }
          v5 -= v9;
        }
      }
    }
    else if ( *((_DWORD *)this + 82) < v5 )
    {
      v5 += v9;
    }
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v19);
    if ( CurrentVersion >= 0 )
    {
      v6 = v19;
      if ( v19 == *((_DWORD *)this + 81) )
      {
        v10 = v5;
LABEL_29:
        Item = CObservableItemCollection::_GetItem(this, v6, v10, a3);
        goto LABEL_30;
      }
      if ( *((_QWORD *)this + 23) )
        CurrentVersion = 0;
      else
        CurrentVersion = CheckAndReportError(2147500037LL);
      if ( CurrentVersion >= 0 )
      {
        v12 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 23), v5, v7, &v17);
        v13 = v17;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
        {
          WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v19, this, v5, v19, v17);
        }
        v14 = v12 - 1;
        if ( !v14 )
        {
          v6 = v19;
          v10 = v13;
          goto LABEL_29;
        }
        if ( v14 != 1 )
        {
          Item = CheckAndReportError(2147500037LL);
          *a3 = 0LL;
LABEL_30:
          CurrentVersion = Item;
          goto LABEL_31;
        }
        CurrentVersion = 0;
        *a3 = 0LL;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
          goto LABEL_34;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, this);
      }
    }
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (_DWORD)this, v5, (__int64)*a3);
  }
LABEL_34:
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return (unsigned int)CurrentVersion;
}
