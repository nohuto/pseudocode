/*
 * XREFs of ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801F5930
 * Callers:
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015F2B0 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015F6A0 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801646F0 (-GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18017242C (-GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172AE0 (-GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetItemPath(struct IShellItem *a1, struct IShellItem *a2, LPVOID *a3)
{
  int v6; // eax
  int v7; // esi
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  if ( a1 )
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147647488LL,
           a3);
  else
    v6 = -2147467261;
  if ( v6 < 0 )
    goto LABEL_13;
  LODWORD(v9) = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetAttributes)(a1, 0x1000000LL, &v9) < 0 )
    goto LABEL_13;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v9);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v9 + 136LL))(
      v9,
      &PKEY_FileExtension,
      &v10);
    if ( !v10 )
      v7 = -2147418113;
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v9 + 152LL))(v9, &PKEY_Size, &v10);
      if ( !v10 )
        v7 = -2147418113;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v7 < 0 )
  {
LABEL_13:
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147647488LL,
             a3);
  }
  return (unsigned int)v7;
}
