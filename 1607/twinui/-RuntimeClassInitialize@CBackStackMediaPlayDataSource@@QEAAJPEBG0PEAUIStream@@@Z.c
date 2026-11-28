/*
 * XREFs of ?RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z @ 0x1802EFFE0
 * Callers:
 *     ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1802ED5B4 (--$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::RuntimeClassInitialize(
        CBackStackMediaPlayDataSource *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IStream *a4)
{
  HRESULT inited; // ebx
  __int64 v9; // rcx
  IUnknown *v10; // rsi
  IAgileReference *v11; // rcx
  IUnknown *pUnk; // [rsp+20h] [rbp-30h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-20h] BYREF

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  inited = PSCreateMemoryPropertyStoreMarshalByValue(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &pUnk);
  if ( inited >= 0 )
  {
    ppropvar.vt = 31;
    ppropvar.hVal.QuadPart = (LONGLONG)a2;
    inited = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
               pUnk,
               &PKEY_AppUserModel_ID,
               &ppropvar);
    if ( inited >= 0 )
    {
      ppropvar.vt = 0;
      inited = InitPropVariantFromGUIDAsString(&ID_MS_MEDIA_SCHEMA_MUSIC, &ppropvar);
      if ( inited >= 0 )
        inited = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
                   pUnk,
                   &PKEY_Media_ClassPrimaryID,
                   &ppropvar);
      PropVariantClear(&ppropvar);
      if ( inited >= 0 )
      {
        ppropvar.vt = 31;
        ppropvar.hVal.QuadPart = (LONGLONG)a3;
        inited = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
                   pUnk,
                   &PKEY_Title,
                   &ppropvar);
        if ( inited >= 0 )
        {
          if ( a4 )
          {
            ppropvar.hVal.QuadPart = (LONGLONG)a4;
            ppropvar.vt = 66;
            inited = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
                       pUnk,
                       &PKEY_ThumbnailStream,
                       &ppropvar);
          }
          if ( inited >= 0 )
          {
            v9 = *((_QWORD *)this + 7);
            v10 = pUnk;
            if ( v9 )
            {
              *((_QWORD *)this + 7) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            inited = 0;
            if ( v10 )
            {
              ppAgileReference = 0LL;
              inited = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         v10,
                         &ppAgileReference);
              if ( inited < 0 )
              {
                v11 = ppAgileReference;
              }
              else
              {
                v11 = (IAgileReference *)*((_QWORD *)this + 7);
                *((_QWORD *)this + 7) = ppAgileReference;
              }
              if ( v11 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)inited;
}
