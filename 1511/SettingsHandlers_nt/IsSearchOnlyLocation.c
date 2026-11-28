/*
 * XREFs of IsSearchOnlyLocation @ 0x1802083BC
 * Callers:
 *     CreateScopeFromLibraryDescription @ 0x180207920 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     IPropertyStore_GetBool @ 0x18020C558 (IPropertyStore_GetBool.c)
 */

__int64 __fastcall IsSearchOnlyLocation(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v1 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, &PKEY_IsSearchOnlyItem, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return v4;
  }
  return v2;
}
