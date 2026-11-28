/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C2830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E201C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800E30CC (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800E5160 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BC72C (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  HSTRING *v6; // r15
  int String; // edi
  __int64 v8; // rsi
  const WCHAR *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r14
  __int64 v13; // [rsp+30h] [rbp-59h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-49h] BYREF
  int TlsValue; // [rsp+48h] [rbp-41h] BYREF
  DEVPROPKEY v17; // [rsp+50h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+70h] [rbp-19h] BYREF
  PCNZWCH sourceString[2]; // [rsp+78h] [rbp-11h] BYREF
  _BYTE v20[24]; // [rsp+88h] [rbp-1h]

  LODWORD(v13) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v13) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v5],
        this);
  }
  v6 = (HSTRING *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    goto LABEL_19;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 48, (__int64)&v18);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v14);
  v15 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v15);
  if ( String >= 0 )
  {
    *(_OWORD *)sourceString = PKEY_Tile_LongDisplayName;
    *(_DWORD *)v20 = 11;
    *(DEVPROPKEY *)&v20[4] = DEVPKEY_NAME;
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v14, v15, 0, (__int64)sourceString, 2u);
    if ( String >= 0 )
    {
      sourceString[0] = 0LL;
      v17.fmtid = (DEVPROPGUID)PKEY_Tile_LongDisplayName;
      sourceString[1] = 0LL;
      *(_QWORD *)v20 = 0LL;
      v17.pid = 11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      v8 = -1LL;
      sourceString[1] = (PCNZWCH)-1LL;
      *(_QWORD *)v20 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v14,
                  (__int128 *)&v17,
                  (unsigned __int16 **)sourceString) < 0 )
      {
        v17 = DEVPKEY_NAME;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        sourceString[1] = (PCNZWCH)-1LL;
        *(_QWORD *)v20 = -1LL;
        String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   &v14,
                   (__int128 *)&v17,
                   (unsigned __int16 **)sourceString);
      }
      if ( String >= 0 )
      {
        WindowsDeleteString(*v6);
        v9 = sourceString[0];
        *v6 = 0LL;
        do
          ++v8;
        while ( v9[v8] );
        String = WindowsCreateString(v9, v8, (HSTRING *)this + 11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&v14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  if ( String >= 0 )
LABEL_19:
    String = WindowsDuplicateString(*v6, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v11],
      this,
      String,
      v13);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return (unsigned int)String;
}
