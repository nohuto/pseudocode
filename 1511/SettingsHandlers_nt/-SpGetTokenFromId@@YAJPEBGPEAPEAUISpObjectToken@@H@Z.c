/*
 * XREFs of ?SpGetTokenFromId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z @ 0x1800355B4
 * Callers:
 *     ?SpGetDefaultTokenFromCategoryId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z @ 0x18003550C (-SpGetDefaultTokenFromCategoryId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SpGetTokenFromId(const unsigned __int16 *a1, struct ISpObjectToken **a2)
{
  HRESULT Instance; // esi
  struct ISpObjectToken *v5; // rax
  struct ISpObjectToken *v6; // rbx
  struct ISpObjectToken *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_SpObjectToken,
               0LL,
               0x17u,
               &GUID_14056589_e16c_11d2_bb90_00c04f8ee6c0,
               (LPVOID *)&v8);
  if ( Instance < 0
    || (Instance = ((__int64 (__fastcall *)(struct ISpObjectToken *, _QWORD, const unsigned __int16 *, _QWORD))v8->lpVtbl->SetId)(
                     v8,
                     0LL,
                     a1,
                     0LL),
        Instance < 0) )
  {
    v6 = v8;
  }
  else
  {
    v5 = v8;
    v6 = 0LL;
    v8 = 0LL;
    *a2 = v5;
  }
  if ( v6 )
    ((void (__fastcall *)(struct ISpObjectToken *))v6->lpVtbl->Release)(v6);
  return (unsigned int)Instance;
}
