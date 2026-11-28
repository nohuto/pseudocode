/*
 * XREFs of ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180258048
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x18025AF60 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x1802562DC (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x18025ADA0 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CProximityParams::PromptUser(LPVOID *this, const unsigned __int16 *a2)
{
  LSTATUS v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  HWND hWnd; // [rsp+30h] [rbp-258h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-250h] BYREF
  DWORD pdwType; // [rsp+3Ch] [rbp-24Ch] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
  }
  v4 = -2147418113;
  if ( a2 )
  {
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0LL,
           &pdwType,
           psz,
           &pcbData);
    if ( v4 >= 0 )
    {
      v4 = CreateAndGiveWindowForeground(&hWnd);
      if ( v4 >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        v5 = this + 2;
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, this + 2);
        if ( v4 < 0 )
        {
          DestroyWindow(hWnd);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, const unsigned __int16 *, HWND))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 &g_AutoplayDeviceDataManager,
                 a2,
                 hWnd);
          if ( v4 < 0 )
            goto LABEL_14;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            TemplateEventDescriptor(v6, &Shell32_AutoPlay_Proximity_Sniff_Start);
          v4 = CProximityParams::_SniffPath((CProximityParams *)this, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 72LL))(*v5, *((unsigned int *)this + 3));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            TemplateEventDescriptor(v7, &Shell32_AutoPlay_Proximity_Sniff_Stop);
          if ( v4 < 0 )
LABEL_14:
            ATL::AtlComPtrAssign((struct IUnknown **)this + 2, 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
