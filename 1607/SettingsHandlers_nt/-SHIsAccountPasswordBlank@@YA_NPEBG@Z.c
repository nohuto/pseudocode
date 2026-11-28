/*
 * XREFs of ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x18027EBAC
 * Callers:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18027EDD8 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetBool @ 0x18027F454 (IPropertyStore_GetBool.c)
 */

char __fastcall SHIsAccountPasswordBlank(const unsigned __int16 *a1)
{
  char v1; // bl
  __int64 v2; // rdx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  struct IPropertyStore *v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v4 = 0;
  if ( (int)_GetAccountProps(a1, &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, v2, &v4);
    ((void (__fastcall *)(struct IPropertyStore *))v5->lpVtbl->Release)(v5);
    return v4 != 0;
  }
  return v1;
}
