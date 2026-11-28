/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1802EADA4
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1802E8F5C (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1802E9844 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1802E9AB4 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1802E168C (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1802EAC2C (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // [rsp+40h] [rbp+10h] BYREF
  struct IAutoplayHandler *ppv; // [rsp+48h] [rbp+18h] BYREF

  v2 = *(_QWORD *)a2;
  v11 = -1;
  v4 = *((_QWORD *)this + 3);
  ppv = 0LL;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, __int64, unsigned int *))(v2 + 40))(a2, v4, &v11) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2, (LPVOID *)&ppv) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 3)) >= 0 )
    {
      v8 = *((_QWORD *)this + 51)
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
         : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
             ppv,
             *((_QWORD *)this + 2));
      if ( v8 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv, v9, v10) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)a2 + 32LL))(
           a2,
           v11,
           &ppv) >= 0
      && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv, v6, v7) >= 0 )
    {
      (*(void (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v11);
LABEL_12:
      *((_DWORD *)this + 107) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
