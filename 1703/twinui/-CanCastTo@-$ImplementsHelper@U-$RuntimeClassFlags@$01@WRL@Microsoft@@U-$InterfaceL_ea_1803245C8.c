/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIVirtualDesktopNewElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803245C8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIVirtualDesktopNewElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180324AD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-_ea_180324AD0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNewElement,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNewElement,Microsoft::WRL::Details::Nil> >,0,1> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNewElement,Microsoft::WRL::Details::Nil> >,0,1> **ppv,
        bool *a4)
{
  unsigned int v5; // r9d
  bool v6; // zf
  char v7; // dl
  char v8; // al
  _QWORD *v9; // r8
  __int64 v10; // r11

  v5 = 0;
  v6 = riid->Data1 == 1138479776;
  v7 = 1;
  if ( v6
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
  {
    v8 = 1;
    *ppv = this;
  }
  else
  {
    v8 = 0;
  }
  if ( !v8 )
  {
    if ( riid->Data1 == 196430241
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4] )
    {
      *ppv = this;
    }
    else
    {
      v7 = 0;
    }
    if ( !v7 )
    {
      if ( InlineIsEqualGUID(riid, &GUID_b5c10705_700e_44ce_a812_dbd79f732700) )
        *v9 = v10 + 200;
      else
        return (unsigned int)-2147467262;
    }
  }
  return v5;
}
