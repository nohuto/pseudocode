/*
 * XREFs of ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x18001A680
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x18001B928 (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x180015E34 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001BCA8 (--$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001BCE4 (--$GetActivationFactory@V-$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001BD1C (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BE24 (-InternalRelease@-$ComPtr@U-$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Found.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802AEE6C (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  int Instance; // eax
  unsigned int v3; // edi
  HSTRING__ *hstr; // rcx
  ICustomDestinationList *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  HRESULT v7; // eax
  const wchar_t *v8; // rdx
  HSTRING__ **v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  Windows::UI::StartScreen::IJumpListStatics *v12; // rbx
  HRESULT v13; // eax
  ICustomDestinationList *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  ICustomDestinationList *v18; // rbx
  HRESULT v19; // eax
  unsigned int v20; // esi
  HRESULT v21; // eax
  Windows::Internal::Shell::JumpView::IJumpListSerializationStatics *v22; // rdi
  unsigned int v24; // edx
  unsigned int v25; // edx
  Windows::Internal::Shell::JumpView::IJumpListSerialization *v26; // rbx
  HRESULT v27; // eax
  unsigned int v28; // esi
  Windows::UI::StartScreen::IJumpListItem *v29; // rbx
  HRESULT v30; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v31; // rcx
  HRESULT v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // edx
  Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> *v35; // rbx
  HRESULT v36; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v37; // rcx
  Windows::Internal::Shell::JumpView::IJumpListItemPrivate *v38; // rbx
  HRESULT v39; // eax
  Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> **v40; // rdx
  unsigned int v41; // edx
  unsigned int v42; // edx
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> jumpListItem; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListItemPrivate> jumpListItemPrivate; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpList> jumpList; // [rsp+48h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ICustomDestinationList> customDestList; // [rsp+50h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ICustomDestinationList> numDests; // [rsp+58h] [rbp-59h] BYREF
  unsigned int removedItemsSize; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v49; // [rsp+64h] [rbp-4Dh] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> removedItems; // [rsp+68h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > jumpListItems; // [rsp+70h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IInternalCustomDestinationList> internCustDestList; // [rsp+78h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListSerialization> jumpListSerialization; // [rsp+80h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics> jumpListSerializationStatics; // [rsp+88h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics> jumpListStatics; // [rsp+90h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics> slotsAvailable; // [rsp+98h] [rbp-19h] BYREF
  wil::details::ScopeExitFn<<lambda_3b0f96b9987f64e49c440409cfcf87c1> > adcCleanup; // [rsp+A0h] [rbp-11h] BYREF
  char v58; // [rsp+B0h] [rbp-1h]
  tagAPPDESTCATEGORY appDestinationCategory; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v60; // [rsp+D0h] [rbp+1Fh]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)&appDestinationCategory.cattype = -2LL;
  numDests.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&numDests);
  Instance = CoCreateInstance(
               &CLSID_DestinationList,
               0LL,
               3u,
               &GUID_6332debf_87b5_4670_90c0_5e57b408a49e,
               (LPVOID *)&numDests.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v24 = 538;
LABEL_37:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      Instance);
    goto LABEL_34;
  }
  hstr = this->m_appId.hstr_;
  if ( hstr )
  {
    ptr = numDests.ptr_;
    StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
    Instance = ptr->SetAppID(ptr, StringRawBuffer);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v24 = 541;
      goto LABEL_37;
    }
  }
  jumpListSerialization.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(
         &numDests,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInternalCustomDestinationList> >)&jumpListSerialization);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x221u,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v7);
    goto LABEL_33;
  }
  slotsAvailable.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    (Windows::Internal::StringReference *)&appDestinationCategory.8,
    (const wchar_t (*)[32])v8);
  v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>>(
          *v9,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics> >)&slotsAvailable);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x224u,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v10);
    goto LABEL_32;
  }
  jumpListStatics.ptr_ = 0LL;
  v11 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics>(
          &slotsAvailable,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics> >)&jumpListStatics);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x227u,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v11);
    goto LABEL_31;
  }
  customDestList.ptr_ = 0LL;
  v12 = jumpListStatics.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&customDestList);
  v13 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListStatics *, HSTRING__ *, Microsoft::WRL::ComPtr<ICustomDestinationList> *))v12->LoadCurrentAsync)(
          v12,
          Windows::Internal::Shell::JumpView::c_emptyStringRef.hstr_,
          &customDestList);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x22Au,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v13);
    goto LABEL_30;
  }
  internCustDestList.ptr_ = 0LL;
  v14 = customDestList.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > *)&internCustDestList);
  v15 = v14->AppendKnownCategory(v14, (KNOWNDESTCATEGORY)&internCustDestList);
  v3 = v15;
  if ( v15 < 0 )
  {
    v25 = 557;
    goto LABEL_65;
  }
  v16 = 2;
  v15 = jumpListSerialization.ptr_->Serialize(jumpListSerialization.ptr_, (HSTRING__ **)&v49);
  v3 = v15;
  if ( v15 < 0 )
  {
    v25 = 562;
    goto LABEL_65;
  }
  v17 = 0;
  if ( !v49 )
  {
LABEL_20:
    v15 = ((__int64 (__fastcall *)(ICustomDestinationList *, _QWORD))customDestList.ptr_->CommitList)(
            customDestList.ptr_,
            v16);
    v3 = v15;
    if ( v15 >= 0 )
    {
      jumpListItems.ptr_ = 0LL;
      v18 = numDests.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&jumpListItems);
      v19 = v18->BeginList(
              v18,
              (unsigned int *)&adcCleanup,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (void **)&jumpListItems.ptr_);
      v3 = v19;
      if ( v19 < 0 )
      {
        v34 = 617;
      }
      else
      {
        v19 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> *, Microsoft::WRL::ComPtr<IObjectArray> *))jumpListItems.ptr_->GetIids)(
                jumpListItems.ptr_,
                &removedItems);
        v3 = v19;
        if ( v19 >= 0 )
        {
          v20 = 0;
          if ( LODWORD(removedItems.ptr_) )
          {
            while ( 1 )
            {
              jumpListItem.ptr_ = 0LL;
              v35 = jumpListItems.ptr_;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&jumpListItem);
              v36 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> *))v35->GetRuntimeClassName)(
                      v35,
                      v20,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &jumpListItem);
              v3 = v36;
              if ( v36 < 0 )
                break;
              jumpListItemPrivate.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItemPrivate);
              if ( Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
                     v37,
                     jumpListItem.ptr_,
                     (Windows::UI::StartScreen::IJumpListItem **)&jumpListItemPrivate) >= 0 )
              {
                jumpList.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpList);
                v38 = jumpListItemPrivate.ptr_;
                v39 = jumpListItemPrivate.ptr_->QueryInterface(
                        jumpListItemPrivate.ptr_,
                        &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2,
                        (void **)&jumpList);
                v3 = v39;
                if ( v39 < 0 )
                {
                  v41 = 631;
                  goto LABEL_80;
                }
                LOBYTE(v40) = 1;
                v39 = jumpList.ptr_->get_Items(jumpList.ptr_, v40);
                v3 = v39;
                if ( v39 < 0 )
                {
                  v41 = 633;
                  goto LABEL_80;
                }
                v39 = ((__int64 (__fastcall *)(IInternalCustomDestinationList *, Windows::Internal::Shell::JumpView::IJumpListItemPrivate *))internCustDestList.ptr_->ClearRemovedDestinations)(
                        internCustDestList.ptr_,
                        v38);
                v3 = v39;
                if ( v39 < 0 )
                {
                  v41 = 635;
LABEL_80:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    v41,
                    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
                    v39);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpList);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItemPrivate);
                  goto LABEL_82;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpList);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItemPrivate);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&jumpListItem);
              if ( ++v20 >= LODWORD(removedItems.ptr_) )
                goto LABEL_24;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x271u,
              "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
              v36);
LABEL_82:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&jumpListItem);
            goto LABEL_28;
          }
LABEL_24:
          jumpListSerializationStatics.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListSerializationStatics);
          v21 = customDestList.ptr_->QueryInterface(
                  customDestList.ptr_,
                  &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed,
                  (void **)&jumpListSerializationStatics);
          v3 = v21;
          if ( v21 < 0 )
          {
            v42 = 641;
          }
          else
          {
            v22 = jumpListSerializationStatics.ptr_;
            WindowsDeleteString(this->m_serializedJsonData.hstr_);
            this->m_serializedJsonData.hstr_ = 0LL;
            v21 = ((__int64 (__fastcall *)(Windows::Internal::Shell::JumpView::IJumpListSerializationStatics *, Microsoft::WRL::Wrappers::HString *))v22->Deserialize)(
                    v22,
                    &this->m_serializedJsonData);
            v3 = v21;
            if ( v21 >= 0 )
            {
              v3 = 0;
LABEL_27:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListSerializationStatics);
LABEL_28:
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&jumpListItems);
              goto LABEL_29;
            }
            v42 = 642;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v42,
            "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
            v21);
          goto LABEL_27;
        }
        v34 = 621;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v19);
      goto LABEL_28;
    }
    v25 = 613;
LABEL_65:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v15);
    goto LABEL_29;
  }
  while ( 1 )
  {
    appDestinationCategory.pszCategoryName = 0LL;
    *(_QWORD *)&appDestinationCategory.cItems = 0LL;
    v60 = 0LL;
    v15 = ((__int64 (__fastcall *)(Windows::Internal::Shell::JumpView::IJumpListSerialization *, _QWORD, __int64, $3344B58BCB444CFE2EA4D822152FB0E8 *))jumpListSerialization.ptr_->__vftable[1].QueryInterface)(
            jumpListSerialization.ptr_,
            v17,
            1LL,
            &appDestinationCategory.8);
    v3 = v15;
    if ( v15 < 0 )
    {
      v25 = 566;
      goto LABEL_65;
    }
    *(_QWORD *)&adcCleanup.m_shouldRun = &appDestinationCategory.8;
    v58 = 1;
    if ( appDestinationCategory.category == KDC_FREQUENT )
    {
      switch ( appDestinationCategory.cItems )
      {
        case 2u:
          v16 = 2;
          break;
        case 1u:
          v16 = 1;
          break;
        case 0xFFFFFFFF:
          v16 = 0;
          break;
      }
      goto LABEL_17;
    }
    if ( (appDestinationCategory.category & 0xFFFFFFFD) == 0 )
      break;
LABEL_17:
    v58 = 0;
    if ( !appDestinationCategory.category )
      CoTaskMemFree(*(LPVOID *)&appDestinationCategory.cItems);
    if ( ++v17 >= v49 )
      goto LABEL_20;
  }
  jumpListItem.ptr_ = 0LL;
  v26 = jumpListSerialization.ptr_;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&jumpListItem);
  v27 = ((__int64 (__fastcall *)(Windows::Internal::Shell::JumpView::IJumpListSerialization *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItem> *))v26->__vftable[1].Release)(
          v26,
          v17,
          &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
          &jumpListItem);
  v3 = v27;
  if ( v27 < 0 )
  {
    v33 = 595;
    goto LABEL_60;
  }
  v27 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListItem *, unsigned int *))jumpListItem.ptr_->GetIids)(
          jumpListItem.ptr_,
          &removedItemsSize);
  v3 = v27;
  if ( v27 < 0 )
  {
    v33 = 598;
LABEL_60:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v33,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v27);
    goto LABEL_61;
  }
  v28 = 0;
  if ( !removedItemsSize )
  {
LABEL_55:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&jumpListItem);
    goto LABEL_17;
  }
  while ( 1 )
  {
    jumpList.ptr_ = 0LL;
    v29 = jumpListItem.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&jumpList);
    v30 = ((__int64 (__fastcall *)(Windows::UI::StartScreen::IJumpListItem *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpList> *))v29->GetRuntimeClassName)(
            v29,
            v28,
            &GUID_00000000_0000_0000_c000_000000000046,
            &jumpList);
    v3 = v30;
    if ( v30 < 0 )
      break;
    jumpListItemPrivate.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItemPrivate);
    if ( Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForShellObject(
           v31,
           jumpList.ptr_,
           (Windows::UI::StartScreen::IJumpListItem **)&jumpListItemPrivate) >= 0 )
    {
      v32 = ((__int64 (__fastcall *)(IInternalCustomDestinationList *, Windows::Internal::Shell::JumpView::IJumpListItemPrivate *))internCustDestList.ptr_->ClearRemovedDestinations)(
              internCustDestList.ptr_,
              jumpListItemPrivate.ptr_);
      v3 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x25Fu,
          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItemPrivate);
        goto LABEL_57;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListItemPrivate);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&jumpList);
    if ( ++v28 >= removedItemsSize )
      goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x25Au,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    v30);
LABEL_57:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&jumpList);
LABEL_61:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&jumpListItem);
  v58 = 0;
  if ( !appDestinationCategory.category )
    CoTaskMemFree(*(LPVOID *)&appDestinationCategory.cItems);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > *)&internCustDestList);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&customDestList);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListStatics);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&slotsAvailable);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jumpListSerialization);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&numDests);
  return v3;
}
