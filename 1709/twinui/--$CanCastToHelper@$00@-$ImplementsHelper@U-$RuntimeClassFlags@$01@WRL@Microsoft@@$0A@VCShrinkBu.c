/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802F6EB8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F7CB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802F7CB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> **ppv,
        bool *a4)
{
  char v5; // dl
  char v6; // al
  int v7; // eax
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // r11
  const _GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r11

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
      ? (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> *)(v5 = 0)
      : (*ppv = this),
        v7 = -2147467262,
        v5) )
  {
    v7 = 0;
  }
  if ( v7 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8)
    || InlineIsEqualGUID(v9, &GUID_68cdd2b7_5fa1_4f8f_b501_73be250a5571) )
  {
    *v10 = v12;
  }
  else if ( InlineIsEqualGUID(v13, &GUID_26416599_c4b3_4461_aa83_8894655817db) )
  {
    *v14 = v15 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v11;
}
