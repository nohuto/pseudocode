/*
 * XREFs of IsSearchOnlyLocation @ 0x1804FF014
 * Callers:
 *     GetSearchOnlyPropFromLibrary @ 0x1804DF4B0 (GetSearchOnlyPropFromLibrary.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetBool @ 0x1801163B8 (IPropertyStore_GetBool.c)
 */

__int64 __fastcall IsSearchOnlyLocation(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  BOOL v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 **))(v1 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, (__int64)&PKEY_IsSearchOnlyItem, &v4);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
    return v4;
  }
  return v2;
}
