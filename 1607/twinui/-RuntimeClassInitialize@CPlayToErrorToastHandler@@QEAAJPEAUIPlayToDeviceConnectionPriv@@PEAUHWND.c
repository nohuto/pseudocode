/*
 * XREFs of ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x1804E7A48
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1804E3EFC (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x1804E97A8 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::RuntimeClassInitialize(
        CPlayToErrorToastHandler *this,
        IUnknown *pUnk,
        HWND a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 v6; // rcx
  int AgileReference; // ebx
  IAgileReference *v10; // rcx
  __int64 v11; // r9
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF

  *((_QWORD *)this + 15) = a3;
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  AgileReference = 0;
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_55446690_c275_46dc_94ae_6b783c04c425,
                       pUnk,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)*((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
  }
  if ( AgileReference >= 0 )
  {
    AgileReference = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 128,
                       (__int64)a4,
                       0xFFFFFFFFFFFFFFFFuLL,
                       (__int64)a4);
    if ( AgileReference >= 0 )
    {
      AgileReference = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 96,
                         (__int64)a5,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v11);
      if ( AgileReference >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 11) = -1LL;
        AgileReference = ((__int64 (__fastcall *)(IUnknown *, char *))pUnk->__vftable[1].QueryInterface)(
                           pUnk,
                           (char *)this + 72);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, CPlayToErrorToastHandler *, char *, IAgileReference **))pUnk->__vftable[2].QueryInterface)(
                             pUnk,
                             this,
                             (char *)this + 64,
                             &ppAgileReference);
          if ( AgileReference >= 0 )
          {
            if ( (_DWORD)ppAgileReference )
              CPlayToErrorToastHandler::_UnregisterEventHandler(this);
          }
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
