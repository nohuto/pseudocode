/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCMultitaskingViewButtonElement@@UIVirtualDesktopNewElement@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802F6DF8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewButtonElement@@UIVirtualDesktopNewElement@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F7C50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802F7C50.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewButtonElement,IVirtualDesktopNewElement>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewButtonElement,IVirtualDesktopNewElement> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewButtonElement,IVirtualDesktopNewElement> **ppv,
        bool *a4)
{
  char v5; // dl
  char v6; // al
  int v7; // eax
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r11

  v5 = 1;
  if ( riid->Data1 == 1138479776
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
  {
    *ppv = this;
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( v6
    || (riid->Data1 != 196430241
     || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
     || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
     || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4]
      ? (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewButtonElement,IVirtualDesktopNewElement> *)(v5 = 0)
      : (*ppv = this),
        v7 = -2147467262,
        v5) )
  {
    v7 = 0;
  }
  if ( v7 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_b5c10705_700e_44ce_a812_dbd79f732700) )
    *v9 = v11 + 216;
  else
    return (unsigned int)-2147467262;
  return v10;
}
