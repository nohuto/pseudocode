/*
 * XREFs of ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z @ 0x18002F1D4
 * Callers:
 *     ?GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z @ 0x18002F154 (-GetAppLayoutItemData@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z.c)
 * Callees:
 *     ?GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055F70 (-GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetType@CAppLayoutItem@@UEAA?AW4APP_LAYOUT_ITEM_TYPE@@XZ @ 0x180056040 (-GetType@CAppLayoutItem@@UEAA-AW4APP_LAYOUT_ITEM_TYPE@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutItemName(struct IAppLayoutItem *this, unsigned __int16 **a2)
{
  __int64 (*v4)(void); // rax
  int Type; // eax
  int (*v6)(CAppLayoutItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  unsigned __int16 **v8; // r8
  unsigned int v9; // ebx
  int ViewName; // eax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  _QWORD v16[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  ApplicationViewTraceLoggingHelpers *v18; // [rsp+50h] [rbp+10h] BYREF

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 24LL);
  if ( v4 == CAppLayoutItem::GetType )
    Type = CAppLayoutItem::GetType();
  else
    Type = v4();
  if ( Type == 1 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
    v6 = *(int (**)(CAppLayoutItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)this + 40LL);
    if ( v6 == CAppLayoutItem::GetView )
      View = CAppLayoutItem::GetView(this, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v18);
    else
      View = ((__int64 (__fastcall *)(struct IAppLayoutItem *, GUID *, ApplicationViewTraceLoggingHelpers **))v6)(
               this,
               &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
               &v18);
    v9 = View;
    if ( View < 0 )
    {
      v13 = (unsigned int)View;
      v14 = 465LL;
    }
    else
    {
      ViewName = ApplicationViewTraceLoggingHelpers::GetViewName(v18, (struct IApplicationView *)a2, v8);
      v9 = ViewName;
      if ( ViewName >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
        return 0LL;
      }
      v13 = (unsigned int)ViewName;
      v14 = 466LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)v13,
      v16[0]);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
  }
  else
  {
    memset(v16, 0, 24);
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v16,
            L"Buffer",
            -1LL);
    v9 = v12;
    if ( v12 < 0 )
    {
      v15 = 473LL;
    }
    else
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v16, a2);
      v9 = v12;
      if ( v12 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
        return 0LL;
      }
      v15 = 474LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)v12,
      v16[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
  }
  return v9;
}
