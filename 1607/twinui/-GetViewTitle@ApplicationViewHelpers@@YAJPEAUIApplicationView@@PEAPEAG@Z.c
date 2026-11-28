/*
 * XREFs of ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1801461BC (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1803DC660 (-UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x18042BCA8 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x18055DE30 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180564970 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009CFA0 (-GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F2C30 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1801587D0 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetViewTitle(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall **v3)(CWin32ApplicationView *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v6)(CWin32ApplicationView *, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v8)(CWin32ApplicationView *, HWND *); // rax
  int Window; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdi
  int v12; // eax
  char *v13; // r9
  unsigned __int16 *v14; // r8
  unsigned __int64 v15; // rcx
  _WORD *v16; // rdx
  __int16 v17; // ax
  CWin32ApplicationView *v18; // rcx
  int v20; // eax
  HWND v21; // rbx
  int NormalDisplayNameWithTitleSafe; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v23; // rdx
  __int64 v24; // rdx
  HWND hWnd; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveApplication *v26; // [rsp+28h] [rbp-D8h] BYREF
  CWin32ApplicationView *v27; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v28[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pString[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v3 = *this;
  v27 = 0LL;
  v6 = *v3;
  if ( v6 == CWin32ApplicationView::QueryInterface )
    Interface = CWin32ApplicationView::QueryInterface(
                  (CWin32ApplicationView *)this,
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  (void **)&v27);
  else
    Interface = v6((CWin32ApplicationView *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v27);
  if ( Interface < 0 )
  {
    hWnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
    v20 = (**this)((CWin32ApplicationView *)this, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&hWnd);
    v10 = v20;
    if ( v20 >= 0 )
    {
      v21 = hWnd;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      NormalDisplayNameWithTitleSafe = (*(__int64 (__fastcall **)(HWND, struct IImmersiveApplication **))(*(_QWORD *)v21 + 24LL))(
                                         v21,
                                         &v26);
      v10 = NormalDisplayNameWithTitleSafe;
      if ( NormalDisplayNameWithTitleSafe >= 0 )
      {
        NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(v26, v23, a2);
        v10 = NormalDisplayNameWithTitleSafe;
        if ( NormalDisplayNameWithTitleSafe >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
LABEL_19:
          v10 = 0;
          goto LABEL_20;
        }
        v24 = 41LL;
      }
      else
      {
        v24 = 39LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)NormalDisplayNameWithTitleSafe);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v27 + 24LL);
    if ( v8 == CWin32ApplicationView::GetWindow )
      Window = CWin32ApplicationView::GetWindow(v27, &hWnd);
    else
      Window = v8(v27, &hWnd);
    v10 = Window;
    if ( Window < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)Window);
    }
    else
    {
      InternalGetWindowText(hWnd, pString, 260);
      memset(v28, 0, sizeof(v28));
      v11 = -1LL;
      do
        ++v11;
      while ( pString[v11] );
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)v28,
              v11);
      v10 = v12;
      if ( v12 >= 0 )
      {
        v14 = (unsigned __int16 *)v28[0];
        v15 = v11 + 1;
        if ( v11 > 0x7FFFFFFE )
        {
          if ( v11 != -1LL )
            *(_WORD *)v28[0] = 0;
        }
        else
        {
          v13 = (char *)pString - v28[0];
          v16 = (_WORD *)v28[0];
          do
          {
            if ( v15 == 1 )
              break;
            v17 = *(_WORD *)((char *)v16 + (_QWORD)v13);
            if ( !v17 )
              break;
            *v16++ = v17;
            --v15;
          }
          while ( v15 );
          if ( !v15 )
            --v16;
          *v16 = 0;
        }
        *a2 = v14;
        goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    }
  }
LABEL_20:
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *, _QWORD, unsigned __int16 *, char *))(*(_QWORD *)v18 + 16LL))(
      v18,
      *(_QWORD *)v18,
      v14,
      v13);
  }
  return v10;
}
