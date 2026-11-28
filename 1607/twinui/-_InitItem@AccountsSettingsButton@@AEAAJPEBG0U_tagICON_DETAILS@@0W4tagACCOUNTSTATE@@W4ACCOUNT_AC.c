/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1804CC4D4
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1804CBF90 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1804C87F0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1804C94A0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1804CC7B4 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180574844 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        volatile signed __int32 *a12)
{
  __int64 v16; // r9
  int v17; // ebx
  HINSTANCE v18; // r9
  __int64 v19; // xmm1_8
  HINSTANCE v20; // r9
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  __int64 v26; // r8
  unsigned __int16 v27; // ax
  DirectUI::Element *Descendent; // rax
  const WCHAR *v29; // r9
  __int128 v31; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h]

  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 424), a9);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(a1 + 360), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 368), a12);
  *(_DWORD *)(a1 + 432) = a7;
  *(_DWORD *)(a1 + 436) = a10;
  *(_DWORD *)(a1 + 440) = a8;
  if ( !a3
    || !*a3
    || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                a1 + 376,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL,
                v16),
        v17 >= 0)
    && (v17 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsProviderNameText",
                a3,
                v18),
        v17 >= 0) )
  {
    v19 = *((_QWORD *)a4 + 2);
    v31 = *a4;
    v32 = v19;
    v17 = AccountsSettingsButton::_PopulateIcon(a1, &v31);
  }
  v31 = 0uLL;
  v32 = 0LL;
  if ( v17 < 0 )
    goto LABEL_33;
  if ( !*(_DWORD *)(a1 + 440) )
  {
    v17 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsUserNameText",
            g_spszConnect,
            v18);
    if ( v17 < 0 )
      goto LABEL_33;
    v27 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v27);
    if ( Descendent )
      v17 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v17 < 0 )
      goto LABEL_33;
    v26 = 11416LL;
LABEL_25:
    v29 = &pszDefault;
    if ( a3 )
      v29 = (const WCHAR *)a3;
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)&v31,
            (HINSTANCE)&_ImageBase,
            v26,
            v29);
    goto LABEL_28;
  }
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 400,
          (__int64)a5,
          0xFFFFFFFFFFFFFFFFuLL,
          (__int64)v18);
  if ( v17 < 0 )
    goto LABEL_33;
  if ( a6 == 2 )
  {
    v17 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsErrorText",
            g_spszError,
            v20);
    if ( v17 < 0 )
      goto LABEL_33;
    v24 = StrToID(L"eAccountsSettingsUserNameText");
    v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v24);
    if ( v25 )
      v17 = DirectUI::Element::SetLayoutPos(v25, -3);
    if ( v17 < 0 )
      goto LABEL_33;
    v26 = 11418LL;
    goto LABEL_25;
  }
  v17 = DUI_SetDescendentElementTextAndAccName(
          (struct DirectUI::Element *)a1,
          L"eAccountsSettingsUserNameText",
          a5,
          v20);
  if ( v17 >= 0 )
  {
    v21 = StrToID(L"eAccountsSettingsErrorText");
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v21);
    if ( v22 )
      v17 = DirectUI::Element::SetLayoutPos(v22, -3);
    if ( v17 >= 0 )
    {
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&v31,
              (HINSTANCE)&_ImageBase,
              11417LL);
LABEL_28:
      v17 = v23;
      if ( v23 >= 0 )
      {
        v17 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v31);
        if ( v17 >= 0 && a2 && *a2 )
          v17 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
      }
    }
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  return (unsigned int)v17;
}
