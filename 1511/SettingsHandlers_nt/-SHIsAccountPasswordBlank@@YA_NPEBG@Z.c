/*
 * XREFs of ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x18020B7CC
 * Callers:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18020BA98 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetBool @ 0x18020C558 (IPropertyStore_GetBool.c)
 */

bool __fastcall SHIsAccountPasswordBlank(const unsigned __int16 *a1)
{
  char v1; // si
  int v3; // [rsp+38h] [rbp+10h] BYREF
  struct IPropertyStore *v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)_GetAccountProps(a1, &v4) >= 0 )
  {
    IPropertyStore_GetBool(v4, &PKEY_SAM_PasswordIsEmpty, &v3);
    ((void (__fastcall *)(struct IPropertyStore *))v4->lpVtbl->Release)(v4);
    return v3 != 0;
  }
  return v1;
}
