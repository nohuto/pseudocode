/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x1802321FC
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAD4 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  __int64 result; // rax
  struct Windows::Foundation::IExtensionRegistration *v7; // [rsp+38h] [rbp+10h] BYREF

  result = a2 == 0LL ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
    {
      v7 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
      v7 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    if ( *((struct IExtensionStateManager **)this + 5) != a3 )
    {
      if ( a3 )
        (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)a3 + 8LL))(a3);
      v7 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 5);
      *((_QWORD *)this + 5) = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    *((_BYTE *)this + 584) = 0;
    return (*(__int64 (__fastcall **)(struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_QWORD *)a3 + 24LL))(
             a3,
             this,
             (char *)this + 56);
  }
  return result;
}
