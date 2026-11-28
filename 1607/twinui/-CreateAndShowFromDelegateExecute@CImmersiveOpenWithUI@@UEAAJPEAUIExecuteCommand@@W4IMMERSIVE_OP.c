/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180393D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803949BC (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  struct IShellItemArray **v3; // rsi
  int ItemAt; // ebx
  unsigned int v7; // edx
  __int64 v8; // rbx
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF

  v3 = (struct IShellItemArray **)(a1 + 296);
  *(_DWORD *)(a1 + 472) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
  *v3 = 0LL;
  ItemAt = -2147467259;
  if ( a2 )
  {
    ItemAt = (**a2)(a2, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v13);
    if ( ItemAt >= 0 )
    {
      ItemAt = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellItemArray **))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( ItemAt >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 288));
    ItemAt = IShellItemArray_GetItemAt(*v3, v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)(a1 + 288));
    if ( ItemAt >= 0 )
    {
      pszPath = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      if ( (*(_BYTE *)(a1 + 472) & 0x10) == 0 )
      {
        v8 = *(_QWORD *)(a1 + 288);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v11 = -1LL;
        v12 = -1LL;
        if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 2147647488LL, &pszPath) >= 0 )
        {
          if ( PathIsURLW(pszPath) )
            *(_DWORD *)(a1 + 472) |= 8u;
        }
      }
      ItemAt = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 16));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  return (unsigned int)ItemAt;
}
