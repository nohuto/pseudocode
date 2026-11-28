/*
 * XREFs of ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800D4020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DAA08 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18020DF18 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayData::GetViewDisplaySettings(HDPA *this, int a2, struct IDisplaySettings **a3, bool a4)
{
  HRESULT v7; // ebx
  struct IDisplaySettings *Ptr; // rax
  struct DISPLAYCONFIG_PATH_INFO *v9; // r15
  unsigned int v10; // r12d
  DWORD v11; // ebx
  DWORD i; // edx
  unsigned __int64 v13; // rdx
  HDPA v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rdx
  HDPA v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // esi
  struct IDisplaySettings *v20; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v23[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct DISPLAYCONFIG_SOURCE_DEVICE_NAME v25; // [rsp+58h] [rbp-B0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+B8h] [rbp-50h] BYREF

  v24[1] = -2LL;
  v7 = -2147467259;
  *a3 = 0LL;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = (struct IDisplaySettings *)g_pfn_DPA_GetPtr(this[19], a2);
    *a3 = Ptr;
    if ( Ptr )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IDisplaySettings *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  }
  else if ( a2 >= 0 && a2 < *((_DWORD *)this + 25) )
  {
    v9 = CDisplayData::_PathFromViewIndex((CDisplayData *)this, a2, (bool)a3, a4);
    if ( *((_WORD *)&v9->sourceInfo.1 + 1) != 0xFFFF
      && !CcdGetDisplayGdiViewName(v9->sourceInfo.adapterId, v9->sourceInfo.id, &v25) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v10 = 1;
      v7 = CoCreateInstance(
             &GUID_c79d1575_b8c6_4862_a284_788836518b97,
             0LL,
             1u,
             &GUID_5c2cc137_9280_4958_ba15_eb54dd53ced3,
             &ppv);
      if ( v7 >= 0 )
      {
        DisplayDevice.cb = 840;
        memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
        v11 = 0;
        for ( i = 0;
              EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0)
           && StrCmpIW(DisplayDevice.DeviceName, v25.viewGdiDeviceName);
              i = v11 )
        {
          ++v11;
        }
        if ( (*(unsigned int (__fastcall **)(LPVOID, _DISPLAY_DEVICEW *, __int64))(*(_QWORD *)ppv + 248LL))(
               ppv,
               &DisplayDevice,
               840LL) )
        {
          if ( (*((int (__fastcall **)(HDPA *, _QWORD, _QWORD *, _QWORD))*this + 22))(this, (unsigned int)a2, v24, 0LL) >= 0
            && (v24[0] & 1) != 0 )
          {
            v13 = (unsigned __int64)*((unsigned __int16 *)&v9->sourceInfo.1 + 1) << 6;
            v14 = this[8];
            v23[0] = *(_DWORD *)((char *)v14 + v13 + 20);
            v15 = *(_DWORD *)((char *)v14 + v13 + 16);
          }
          else
          {
            v16 = (unsigned __int64)*((unsigned __int16 *)&v9->sourceInfo.1 + 1) << 6;
            v17 = this[8];
            v23[0] = *(_DWORD *)((char *)v17 + v16 + 16);
            v15 = *(_DWORD *)((char *)v17 + v16 + 20);
          }
          v23[1] = v15;
          v18 = *((int *)this[8] + 16 * (unsigned __int64)*((unsigned __int16 *)&v9->sourceInfo.1 + 1) + 6);
          if ( (unsigned __int64)((int)v18 - 1) >= 4 )
          {
            v19 = 32;
          }
          else
          {
            v19 = g_rgnPixelFmt2Bpp[v18 - 1];
            v10 = 0;
          }
          v7 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)ppv + 168LL))(
                 ppv,
                 v23,
                 v19,
                 v10);
          if ( v7 >= 0 )
          {
            v20 = (struct IDisplaySettings *)ppv;
            ppv = 0LL;
            *a3 = v20;
          }
        }
        else
        {
          v7 = -2147467259;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)v7;
}
