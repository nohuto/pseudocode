/*
 * XREFs of ?SpGetCategoryFromId@@YAJPEBGPEAPEAUISpObjectTokenCategory@@H@Z @ 0x180035448
 * Callers:
 *     ?SpGetDefaultTokenFromCategoryId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z @ 0x18003550C (-SpGetDefaultTokenFromCategoryId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SpGetCategoryFromId(const unsigned __int16 *a1, struct ISpObjectTokenCategory **a2)
{
  HRESULT Instance; // esi
  struct ISpObjectTokenCategory *v4; // rax
  struct ISpObjectTokenCategory *v5; // rbx
  struct ISpObjectTokenCategory *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_SpObjectTokenCategory,
               0LL,
               0x17u,
               &GUID_2d3d3845_39af_4850_bbf9_40b49780011d,
               (LPVOID *)&v7);
  if ( Instance < 0
    || (Instance = ((__int64 (__fastcall *)(struct ISpObjectTokenCategory *, const wchar_t *, __int64))v7->lpVtbl->SetId)(
                     v7,
                     L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
                     1LL),
        Instance < 0) )
  {
    v5 = v7;
  }
  else
  {
    v4 = v7;
    v5 = 0LL;
    v7 = 0LL;
    *a2 = v4;
  }
  if ( v5 )
    ((void (__fastcall *)(struct ISpObjectTokenCategory *))v5->lpVtbl->Release)(v5);
  return (unsigned int)Instance;
}
