/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805BB940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804F0580 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1804F3C70 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z @ 0x1805BB5FC (--$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  __int64 *v6; // rsi
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  int Error; // ebp
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rbx
  _DWORD *v18; // rdi
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v21; // rax
  int v22; // edx
  int v23; // eax
  __int64 v24; // rbx
  __int64 **v25; // rsi
  __int64 *v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rbx
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax

  v6 = (__int64 *)((char *)this + 480);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a6->QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v11 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 56) = DirectUI::Element::FindDescendent(this, v11);
  v12 = StrToID(L"eAppName");
  *((_QWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v12);
  v13 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 55) = v13;
  if ( v13 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = FlowUIBase::InitializeUI(this, hWnd, a3, a4, a5, a6);
    if ( Error >= 0 )
    {
      if ( (unsigned int)WinSqmIsOptedIn(v15) )
      {
        v16 = *v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 58);
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, (char *)this + 464) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 58) + 24LL))(
            *((_QWORD *)this + 58),
            *((_QWORD *)this + 32),
            *((unsigned int *)this + 80));
      }
      v17 = 0LL;
      v18 = &unk_180780140;
      while ( Error >= 0 )
      {
        v19 = StrToID(&rgDeviceHierarchyTiles + 9 * v17);
        Descendent = DirectUI::Element::FindDescendent(this, v19);
        v21 = (AnimatedTouchButton *)element_cast<AnimatedTouchButton>((__int64)Descendent);
        v22 = v18[1];
        *((_DWORD *)v21 + 92) = *v18;
        *((_DWORD *)v21 + 93) = v22;
        v23 = AnimatedTouchButton::_SetThemedIcon(v21);
        v17 = (unsigned int)(v17 + 1);
        v18 += 18;
        Error = v23;
        if ( (_DWORD)v17 )
        {
          if ( v23 >= 0 )
          {
            v24 = *v6;
            v25 = (__int64 **)((char *)this + 488);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 61);
            Error = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24 + 48LL))(v24, (char *)this + 488);
            if ( Error >= 0 )
            {
              Error = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v25 + 24))(*v25, 0LL);
              if ( Error >= 0 )
              {
                v26 = *v25;
                v27 = *((_QWORD *)this + 28);
                v28 = *v26;
                v29 = StrToID(L"eCheckPrintingPad");
                v30 = DirectUI::Element::FindDescendent(this, v29);
                (*(void (__fastcall **)(__int64 *, struct DirectUI::Element *, __int64))(v28 + 40))(v26, v30, v27);
              }
            }
          }
          return (unsigned int)Error;
        }
      }
    }
  }
  return (unsigned int)Error;
}
