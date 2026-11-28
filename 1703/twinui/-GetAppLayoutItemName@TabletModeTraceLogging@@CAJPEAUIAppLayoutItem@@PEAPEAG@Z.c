/*
 * XREFs of ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z @ 0x180457BA4
 * Callers:
 *     ?GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z @ 0x180457B24 (-GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1804EA4E4 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutItemName(IAppLayoutItem *item, wchar_t **itemName)
{
  HRESULT ViewName; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  wchar_t *pszStringData; // rcx
  signed __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  wchar_t v12; // r9
  wchar_t *v13; // rax
  unsigned int v14; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buffer; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp+8h] BYREF

  if ( item->GetType(item) != ALIT_APP )
  {
    memset(&buffer, 0, sizeof(buffer));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           &buffer,
           6uLL);
    v5 = v7;
    if ( v7 < 0 )
    {
      v14 = 492;
    }
    else
    {
      pszStringData = buffer._pszStringData;
      v9 = (char *)L"Buffer" - (char *)buffer._pszStringData;
      v10 = 7LL;
      do
      {
        v11 = v10 - 1;
        if ( v10 == 1 )
          break;
        v12 = *(wchar_t *)((char *)pszStringData + v9);
        if ( !v12 )
          break;
        *pszStringData = v12;
        --v10;
        ++pszStringData;
      }
      while ( v11 );
      buffer._cchStringData = 6LL;
      v13 = pszStringData - 1;
      if ( v10 )
        v13 = pszStringData;
      *v13 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &buffer,
             itemName);
      v5 = v7;
      if ( v7 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buffer);
        return 0LL;
      }
      v14 = 493;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v14, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buffer);
    return v5;
  }
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  ViewName = item->GetView(item, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
  v5 = ViewName;
  if ( ViewName >= 0 )
  {
    ViewName = ApplicationViewTraceLoggingHelpers::GetViewName(view.ptr_, itemName);
    v5 = ViewName;
    if ( ViewName < 0 )
    {
      v6 = 485;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    return 0LL;
  }
  v6 = 484;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", ViewName);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  return v5;
}
