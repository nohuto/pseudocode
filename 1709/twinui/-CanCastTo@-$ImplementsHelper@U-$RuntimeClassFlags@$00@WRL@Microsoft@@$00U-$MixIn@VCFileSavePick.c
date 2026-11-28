/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180348FD4
 * Callers:
 *     ?QueryInterface@CFileSavePickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034F0B0 (-QueryInterface@CFileSavePickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource> **ppv,
        bool *a4)
{
  const _GUID *v6; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource> *v7; // r9
  __int64 result; // rax
  unsigned int v9; // r8d
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource> *v10; // r9
  _DWORD *v11; // r11

  if ( InlineIsEqualGUID(riid, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b) )
  {
    *ppv = v7;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_130a644e_4409_49a4_bff6_c0e3b5ed0ddb) )
    {
      *ppv = v10 + 1;
      result = v9;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result < 0 )
    {
      if ( *v11 == 56
        && v11[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
        && v11[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
        && v11[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
      {
        v9 = 1;
        *ppv = this;
      }
      return v9 == 0 ? 0x80004002 : 0;
    }
  }
  return result;
}
