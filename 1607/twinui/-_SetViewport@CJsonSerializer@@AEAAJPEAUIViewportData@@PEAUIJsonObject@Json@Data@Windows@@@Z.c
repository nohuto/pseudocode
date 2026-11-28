/*
 * XREFs of ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180324DEC
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180321D2C (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1803229EC (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x18032337C (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180323F78 (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803241D8 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z @ 0x180324600 (-_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::_SetViewport(
        CJsonSerializer *this,
        struct IViewportData *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  int v6; // ebx
  CJsonSerializer *v7; // rcx
  unsigned __int16 *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  struct IObjectArray *v12; // [rsp+68h] [rbp+28h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  int v14; // [rsp+7Ch] [rbp+3Ch]

  v6 = (*(__int64 (__fastcall **)(struct IViewportData *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = CJsonSerializer::_OrderedPairToString(v7, v13, v14, &v9);
    if ( v6 >= 0 )
    {
      v6 = CJsonSerializer::_CreateAndSetStringValue(this, (const WCHAR *)L"Viewport", (const WCHAR *)v9, a3);
      if ( v6 >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
        v6 = (*(__int64 (__fastcall **)(struct IViewportData *, struct IObjectArray **))(*(_QWORD *)a2 + 24LL))(
               a2,
               &v12);
        if ( v6 >= 0 )
          v6 = CJsonSerializer::_CreateAndAddRegionsValue(this, v12, a3);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  return (unsigned int)v6;
}
