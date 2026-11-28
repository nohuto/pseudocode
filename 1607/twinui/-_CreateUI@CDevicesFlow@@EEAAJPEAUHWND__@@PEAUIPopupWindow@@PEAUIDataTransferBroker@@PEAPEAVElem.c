/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1804DE160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDevicesCharmUISession@@@WRL@Microsoft@@@012@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1804DB9F4 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEA_ea_1804DB9F4.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1804DBAE4 (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1804DBB6C (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x1804DE78C (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805742A0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r13
  int *v6; // r15
  int v7; // ebx
  int v11; // r10d
  const unsigned __int16 *v12; // rdi
  int v13; // r10d
  int v14; // r10d
  int v15; // eax
  CDCompAbstractThumbnail *v16; // rax
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rdx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, CDCompAbstractThumbnail **); // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  CDCompAbstractThumbnail *v22; // [rsp+A0h] [rbp+40h] BYREF
  struct IDataTransferBroker *v23; // [rsp+B8h] [rbp+58h]

  v23 = a4;
  v5 = a5;
  v6 = (int *)((char *)this + 40);
  v7 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  v11 = *((_DWORD *)this + 10);
  if ( !v11 || v11 == 255 )
  {
    v12 = L"DeviceHierarchy";
  }
  else
  {
    v12 = L"DevicesUI";
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 && v14 != 6 )
      {
        v7 = -2147418113;
        goto LABEL_26;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&a5);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&a5);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&a5);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&a5);
    }
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
    v16 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 37);
    v19 = 0LL;
    v22 = v16;
    v20 = (struct DirectUI::Element *)a5;
    v21 = (__int64)this - 32;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow * const,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
           (__int64 *)&v19,
           &v21,
           (__int64 *)&v20,
           (__int64 *)&v22,
           v6);
    if ( v7 >= 0 )
    {
      if ( v19 )
        v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(v19 + 2);
      else
        v17 = 0LL;
      v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)a3 + 320LL))(
             a3,
             v17);
      if ( v7 >= 0 )
      {
        v7 = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               v12,
               0LL,
               0LL,
               0LL,
               &v20);
        if ( v7 >= 0 )
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
          v7 = (**v19)(v19, &GUID_00000000_0000_0000_c000_000000000046, &v22);
          if ( v7 >= 0 )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, CDCompAbstractThumbnail *))(*(_QWORD *)v20 + 360LL))(
              v20,
              a2,
              *((unsigned int *)this + 2),
              a3,
              v23,
              v22);
            DirectUI::Element::SetVisible(v20, 1);
            *v5 = v20;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
        }
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dqq(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          11LL,
          &WPP_83c8bc1e414435e804e8b42da5c5073b_Traceguids,
          (unsigned int)v7,
          a2,
          a3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&a5);
  return (unsigned int)v7;
}
