/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x1805BD634
 * Callers:
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1805B8D04 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3,
        struct IDeviceElementNotify *a4,
        bool a5,
        struct IDeviceElementSource *a6)
{
  struct IDeviceElementSource *v6; // rdi
  unsigned int v10; // edx
  const unsigned __int16 *v11; // rbp
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  _QWORD v17[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v18; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+10h] BYREF

  v6 = a6;
  *(_QWORD *)this = a2;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 5, (__int64)v6);
  v10 = *((_DWORD *)this + 4);
  v11 = 0LL;
  memset(v17, 0, 24);
  v12 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v10,
         v13,
         (const unsigned __int16 **)&v19,
         &v18) )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v17,
            (__int64)v19,
            v18,
            v14);
    v11 = (const unsigned __int16 *)v17[0];
    v12 = v15;
  }
  if ( v12 >= 0 )
  {
    v12 = DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v11);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
      v12 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->QueryInterface)(
              a3,
              &GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
              (char *)this + 24);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *, struct IDeviceElementNotify *, struct IDeviceElementSource *, _QWORD))(**((_QWORD **)this + 3) + 24LL))(
                *((_QWORD *)this + 3),
                *(_QWORD *)this,
                (char *)this + 48,
                (char *)this + 584,
                a4,
                v6,
                0LL);
        if ( v12 >= 0 && a5 )
        {
          v12 = (*(__int64 (__fastcall **)(struct IDeviceElementSource *, char *, char *))(*(_QWORD *)v6 + 24LL))(
                  v6,
                  (char *)this + 48,
                  (char *)this + 584);
          if ( v12 >= 0 )
            v12 = (*(__int64 (__fastcall **)(struct IDeviceElementSource *))(*(_QWORD *)v6 + 56LL))(v6);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)v12;
}
