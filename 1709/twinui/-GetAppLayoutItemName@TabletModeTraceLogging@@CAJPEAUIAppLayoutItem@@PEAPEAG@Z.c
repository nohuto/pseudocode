/*
 * XREFs of ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z @ 0x18041D318
 * Callers:
 *     ?GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z @ 0x18041D298 (-GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD050 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutItemName(IAppLayoutItem *item, wchar_t **itemName)
{
  HRESULT ViewName; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  __int64 v7; // rbx
  wchar_t *v8; // rax
  wchar_t *v9; // rcx
  char *v10; // rax
  __int64 v11; // rdx
  wchar_t v12; // r8
  wchar_t *v13; // rax
  int v14; // eax
  HRESULT v15; // r9d
  unsigned int v16; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buffer; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp+8h] BYREF

  if ( item->GetType(item) != ALIT_APP )
  {
    v7 = 7LL;
    memset(&buffer, 0, sizeof(buffer));
    if ( is_mul_ok(7uLL, 2uLL) )
    {
      v8 = (wchar_t *)CoTaskMemAlloc(0xEuLL);
      v9 = v8;
      if ( v8 )
      {
        buffer._pszStringData = v8;
        *v8 = 0;
        v10 = (char *)((char *)L"Buffer" - (char *)v8);
        buffer._cchStringDataCapacity = 7LL;
        do
        {
          v11 = v7 - 1;
          if ( v7 == 1 )
            break;
          v12 = *(wchar_t *)((char *)v9 + (_QWORD)v10);
          if ( !v12 )
            break;
          *v9 = v12;
          --v7;
          ++v9;
        }
        while ( v11 );
        v13 = v9 - 1;
        buffer._cchStringData = 6LL;
        if ( v7 )
          v13 = v9;
        *v13 = 0;
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                &buffer,
                itemName);
        v5 = v14;
        if ( v14 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buffer);
          return 0LL;
        }
        v15 = v14;
        v16 = 493;
LABEL_23:
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v16, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buffer);
        return v5;
      }
      v5 = -2147024882;
    }
    else
    {
      v5 = -2147024362;
    }
    v15 = v5;
    v16 = 492;
    goto LABEL_23;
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
