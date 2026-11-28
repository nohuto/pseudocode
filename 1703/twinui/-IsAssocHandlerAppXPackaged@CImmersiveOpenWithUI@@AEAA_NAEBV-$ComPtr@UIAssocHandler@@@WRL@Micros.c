/*
 * XREFs of ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18029542C
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18029BA20 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BDE08 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1804ADBC4 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

bool __fastcall CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(
        CImmersiveOpenWithUI *this,
        Microsoft::WRL::ComPtr<IAssocHandler> *assocHandler)
{
  bool v2; // di
  IObjectWithProgID *ptr; // rbx
  const wchar_t *v4; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progId; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithProgID> objWithProgId; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  objWithProgId.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(
              assocHandler,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithProgID> >)&objWithProgId) >= 0 )
  {
    ptr = objWithProgId.ptr_;
    memset(&progId, 0, sizeof(progId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
    progId._cchStringData = -1LL;
    progId._cchStringDataCapacity = -1LL;
    if ( ptr->GetProgID(ptr, &progId._pszStringData) >= 0 )
      v2 = IsVerbHandlerAppxPackaged(progId._pszStringData, v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithProgId);
  return v2;
}
