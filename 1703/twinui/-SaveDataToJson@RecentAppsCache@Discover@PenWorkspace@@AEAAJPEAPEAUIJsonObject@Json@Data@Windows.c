/*
 * XREFs of ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180370DE8
 * Callers:
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180370A68 (-SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CD180 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonArray@Json@Data@1@@Z @ 0x180221450 (--$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEA.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonObject@Json@Data@1@@Z @ 0x1802214DC (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPE.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180221598 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802215D4 (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x18036FE8C (-GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV-$vector@V-$shared_ptr@UAppUsa.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToJson(
        PenWorkspace::Discover::RecentAppsCache *this,
        Windows::Data::Json::IJsonObject **jsonData)
{
  Windows::Data::Json::IJsonObject **v2; // rdi
  HRESULT SortedAppList; // eax
  unsigned int v4; // ebx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Myfirst; // r15
  HRESULT v6; // eax
  HSTRING__ *hstr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  int v10; // r13d
  int v11; // r12d
  __int64 v12; // r14
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v13; // rsi
  HRESULT v14; // eax
  Microsoft::WRL::Details::Dummy v15; // r8
  wchar_t *Buf; // rax
  Windows::Data::Json::IJsonValueStatics *ptr; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  HRESULT v20; // eax
  Microsoft::WRL::Details::Dummy v21; // r8
  Windows::Data::Json::IJsonObject *v22; // rbx
  __int64 v23; // rax
  Windows::Data::Json::IJsonValueStatics *v24; // rbx
  Microsoft::WRL::Details::Dummy v25; // r8
  Windows::Data::Json::IJsonObject *v26; // rbx
  __int64 v27; // rax
  Windows::Data::Json::IJsonValueStatics *v28; // rbx
  Microsoft::WRL::Details::Dummy v29; // r8
  Windows::Data::Json::IJsonObject *v30; // rbx
  __int64 v31; // rax
  Windows::Data::Json::IJsonValueStatics *v32; // rbx
  Microsoft::WRL::Details::Dummy v33; // r8
  Windows::Data::Json::IJsonObject *v34; // rbx
  __int64 v35; // rax
  Windows::Data::Json::IJsonValueStatics *v36; // rbx
  wchar_t *v37; // rdx
  Microsoft::WRL::Details::Dummy v38; // r8
  Windows::Data::Json::IJsonObject *v39; // rbx
  __int64 v40; // rax
  HRESULT v41; // eax
  unsigned int v42; // edx
  unsigned int v43; // edx
  HRESULT v44; // eax
  unsigned int v45; // edx
  Microsoft::WRL::Details::Dummy v46; // r8
  __int64 v47; // rax
  std::_Ref_count_base **p_Rep; // rdi
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> value; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> recentItem; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> jsonValueStatics; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> recentItems; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> recentItemValue; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> recentItemsValue; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *> > recentItemVector; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Data::Json::IJsonObject **v57; // [rsp+58h] [rbp-A8h]
  std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> appList; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *strRef[2]; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v60; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v61; // [rsp+A8h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v62; // [rsp+C8h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v63; // [rsp+E8h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v64; // [rsp+108h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v65; // [rsp+128h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v66; // [rsp+148h] [rbp+48h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  strRef[1] = (wchar_t *)-2LL;
  v2 = jsonData;
  v57 = jsonData;
  *jsonData = 0LL;
  memset(&appList, 0, sizeof(appList));
  SortedAppList = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(this, &appList);
  v4 = SortedAppList;
  Myfirst = appList._Myfirst;
  if ( SortedAppList < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2E0u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      SortedAppList);
    goto LABEL_61;
  }
  jsonValueStatics.ptr_ = 0LL;
  v60.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v60,
    RuntimeClass_Windows_Data_Json_JsonValue,
    0x1Cu,
    0x1Bu);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
         v60.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> >)&jsonValueStatics);
  v4 = v6;
  v60.hstr_ = 0LL;
  if ( v6 >= 0 )
  {
    recentItems.ptr_ = 0LL;
    v60.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v60,
      RuntimeClass_Windows_Data_Json_JsonArray,
      0x1Cu,
      0x1Bu);
    hstr = v60.hstr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItems);
    v8 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonArray>(hstr, &recentItems.ptr_);
    v4 = v8;
    v60.hstr_ = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2E6u,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v8);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItems);
      goto LABEL_60;
    }
    recentItemVector.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
           &recentItems,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *> > >)&recentItemVector);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2E9u,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v9);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItemVector);
      goto LABEL_59;
    }
    v10 = 0;
    v11 = 0;
    v12 = appList._Mylast - Myfirst;
    if ( (int)v12 > 0 )
    {
      v13 = Myfirst;
      while ( v10 < 30 )
      {
        if ( v13->_Ptr->PenUsageSec >= 3 )
        {
          recentItem.ptr_ = 0LL;
          v60.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v60,
            RuntimeClass_Windows_Data_Json_JsonObject,
            0x1Du,
            0x1Cu);
          v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                  v60.hstr_,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&recentItem);
          v4 = v14;
          v60.hstr_ = 0LL;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x2F5u,
              "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              v14);
            goto LABEL_47;
          }
          value.ptr_ = 0LL;
          Buf = v13->_Ptr->AppID._Bx._Buf;
          if ( v13->_Ptr->AppID._Myres >= 8 )
            Buf = *(wchar_t **)Buf;
          strRef[0] = Buf;
          ptr = jsonValueStatics.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const wchar_t **)strRef, v15);
          v19 = v18;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
          v20 = ptr->CreateStringValue(ptr, *(HSTRING__ **)(v19 + 24), &value.ptr_);
          v4 = v20;
          v62.hstr_ = 0LL;
          if ( v20 < 0 )
          {
            v43 = 760;
            goto LABEL_44;
          }
          v22 = recentItem.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const wchar_t **)&c_JsonAppIDName, v21);
          v20 = v22->SetNamedValue(v22, *(HSTRING__ **)(v23 + 24), value.ptr_);
          v4 = v20;
          v63.hstr_ = 0LL;
          if ( v20 < 0 )
          {
            v43 = 761;
            goto LABEL_44;
          }
          v24 = jsonValueStatics.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
          v20 = ((__int64 (__fastcall *)(Windows::Data::Json::IJsonValueStatics *, Windows::Data::Json::IJsonValueStatics_vtbl *, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> *))v24->CreateNumberValue)(
                  v24,
                  v24->__vftable,
                  &value);
          v4 = v20;
          if ( v20 < 0 )
          {
            v43 = 763;
            goto LABEL_44;
          }
          v26 = recentItem.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v64,
            (const wchar_t **)&c_JsonPenUsageSecName,
            v25);
          v20 = v26->SetNamedValue(v26, *(HSTRING__ **)(v27 + 24), value.ptr_);
          v4 = v20;
          v64.hstr_ = 0LL;
          if ( v20 < 0 )
          {
            v43 = 764;
            goto LABEL_44;
          }
          v28 = jsonValueStatics.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
          v20 = ((__int64 (__fastcall *)(Windows::Data::Json::IJsonValueStatics *, Windows::Data::Json::IJsonValueStatics_vtbl *, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> *))v28->CreateNumberValue)(
                  v28,
                  v28->__vftable,
                  &value);
          v4 = v20;
          if ( v20 < 0 )
          {
            v43 = 766;
            goto LABEL_44;
          }
          v30 = recentItem.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v65,
            (const wchar_t **)&c_JsonLastSwitchedLowPartName,
            v29);
          v20 = v30->SetNamedValue(v30, *(HSTRING__ **)(v31 + 24), value.ptr_);
          v4 = v20;
          v65.hstr_ = 0LL;
          if ( v20 < 0 )
          {
            v43 = 767;
            goto LABEL_44;
          }
          v32 = jsonValueStatics.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
          v20 = ((__int64 (__fastcall *)(Windows::Data::Json::IJsonValueStatics *, Windows::Data::Json::IJsonValueStatics_vtbl *, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> *))v32->CreateNumberValue)(
                  v32,
                  v32->__vftable,
                  &value);
          v4 = v20;
          if ( v20 < 0 )
          {
            v43 = 769;
            goto LABEL_44;
          }
          v34 = recentItem.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v66,
            (const wchar_t **)&c_JsonLastSwitchedHighPartName,
            v33);
          v20 = v34->SetNamedValue(v34, *(HSTRING__ **)(v35 + 24), value.ptr_);
          v4 = v20;
          v66.hstr_ = 0LL;
          if ( v20 < 0 )
          {
            v43 = 770;
            goto LABEL_44;
          }
          v36 = jsonValueStatics.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
          v37 = v13->_Ptr->AppID._Bx._Buf;
          LOBYTE(v37) = v13->_Ptr->PrePopulated;
          v20 = v36->CreateBooleanValue(v36, (unsigned __int8)v37, &value.ptr_);
          v4 = v20;
          if ( v20 < 0 )
          {
            v43 = 772;
LABEL_44:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v43,
              "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              v20);
            goto LABEL_45;
          }
          v39 = recentItem.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v61,
            (const wchar_t **)&c_JsonPrePopulatedName,
            v38);
          v20 = v39->SetNamedValue(v39, *(HSTRING__ **)(v40 + 24), value.ptr_);
          v4 = v20;
          v61.hstr_ = 0LL;
          if ( v20 < 0 )
          {
            v43 = 773;
            goto LABEL_44;
          }
          recentItemValue.ptr_ = 0LL;
          v41 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(
                  &recentItem,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> >)&recentItemValue);
          v4 = v41;
          if ( v41 < 0 )
          {
            v42 = 776;
LABEL_33:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v42,
              "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItemValue);
LABEL_45:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
LABEL_47:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItem);
            goto LABEL_58;
          }
          v41 = recentItemVector.ptr_->Append(recentItemVector.ptr_, recentItemValue.ptr_);
          v4 = v41;
          if ( v41 < 0 )
          {
            v42 = 777;
            goto LABEL_33;
          }
          ++v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItemValue);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItem);
        }
        ++v11;
        ++v13;
        if ( v11 >= (int)v12 )
          break;
      }
      v2 = v57;
    }
    recentItemsValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItemsValue);
    v44 = recentItems.ptr_->QueryInterface(
            recentItems.ptr_,
            &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
            (void **)&recentItemsValue);
    v4 = v44;
    if ( v44 >= 0 )
    {
      v60.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v60,
        RuntimeClass_Windows_Data_Json_JsonObject,
        0x1Du,
        0x1Cu);
      v44 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(v60.hstr_, v2);
      v4 = v44;
      v60.hstr_ = 0LL;
      if ( v44 >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v61,
          (const wchar_t **)&c_JsonRecentItemsName,
          v46);
        v44 = (*v2)->SetNamedValue(*v2, *(HSTRING__ **)(v47 + 24), recentItemsValue.ptr_);
        v4 = v44;
        v61.hstr_ = 0LL;
        if ( v44 >= 0 )
        {
          v4 = 0;
          goto LABEL_57;
        }
        v45 = 786;
      }
      else
      {
        v45 = 785;
      }
    }
    else
    {
      v45 = 783;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v45,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v44);
LABEL_57:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&recentItemsValue);
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2E3u,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    v6);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jsonValueStatics);
LABEL_61:
  if ( Myfirst )
  {
    if ( Myfirst != appList._Mylast )
    {
      p_Rep = &Myfirst->_Rep;
      do
      {
        if ( *p_Rep )
          std::_Ref_count_base::_Decref(*p_Rep);
        p_Rep += 2;
      }
      while ( p_Rep - 1 != (std::_Ref_count_base **)appList._Mylast );
    }
    operator delete(Myfirst);
    memset(&appList, 0, sizeof(appList));
  }
  return v4;
}
