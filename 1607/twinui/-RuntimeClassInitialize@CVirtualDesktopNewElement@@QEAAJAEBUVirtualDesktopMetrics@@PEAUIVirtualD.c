/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180022B08
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180025420 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x18018EDF0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::RuntimeClassInitialize(
        CVirtualDesktopNewElement *this,
        const struct VirtualDesktopMetrics *a2,
        struct IVirtualDesktopItemController *a3,
        struct IDWriteTextFormat *a4,
        struct IDWriteTextFormat *a5,
        struct IDWriteFactory *a6,
        struct ISwitchThumbnailFactory *a7)
{
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int128 v11; // xmm1
  int v12; // ebx
  unsigned __int16 v13; // r8
  __int64 v14; // rdi
  int v15; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp+10h] BYREF

  v8 = (_OWORD *)((char *)this + 216);
  v9 = 3LL;
  do
  {
    *v8 = *(_OWORD *)a2;
    v8[1] = *((_OWORD *)a2 + 1);
    v8[2] = *((_OWORD *)a2 + 2);
    v8[3] = *((_OWORD *)a2 + 3);
    v8[4] = *((_OWORD *)a2 + 4);
    v8[5] = *((_OWORD *)a2 + 5);
    v8[6] = *((_OWORD *)a2 + 6);
    v8 += 8;
    v11 = *((_OWORD *)a2 + 7);
    a2 = (const struct VirtualDesktopMetrics *)((char *)a2 + 128);
    *(v8 - 1) = v11;
    --v9;
  }
  while ( v9 );
  *v8 = *(_OWORD *)a2;
  v8[1] = *((_OWORD *)a2 + 1);
  v8[2] = *((_OWORD *)a2 + 2);
  v8[3] = *((_OWORD *)a2 + 3);
  v8[4] = *((_OWORD *)a2 + 4);
  v8[5] = *((_OWORD *)a2 + 5);
  v8[6] = *((_OWORD *)a2 + 6);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((char *)this + 712, a3);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((char *)this + 720, a4);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((char *)this + 728, a5);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((char *)this + 736, a6);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((char *)this + 744, a7);
  v12 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          0x32CFu,
          v13,
          (const unsigned __int16 **)&v22,
          (unsigned __int16 *)&v21)
    || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (char *)this + 776,
                v22,
                (unsigned __int16)v21),
        v12 < 0) )
  {
    v17 = (unsigned int)v12;
    v18 = 27LL;
    goto LABEL_9;
  }
  v14 = *((_QWORD *)this + 93);
  v21 = 0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v19 = (_DWORD)this + 80;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *))(*(_QWORD *)v14 + 112LL))(
          v14,
          0LL,
          v21,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v12 = v15;
  if ( v15 < 0 )
  {
    v17 = (unsigned int)v15;
    v18 = 28LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      (const char *)v17,
      v19);
  }
  return (unsigned int)v12;
}
