/*
 * XREFs of GetSearchOnlyPropFromLibrary @ 0x1804DF4B0
 * Callers:
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804DE420 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetBool @ 0x1801163B8 (IPropertyStore_GetBool.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsSearchOnlyLocation @ 0x1804FF014 (IsSearchOnlyLocation.c)
 */

__int64 __fastcall GetSearchOnlyPropFromLibrary(__int64 *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rax
  int v4; // r14d
  unsigned int i; // esi
  __int64 *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 **))(*a1 + 96))(
         a1,
         32LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) < 0 )
    goto LABEL_5;
  IPropertyStore_GetBool(v7, (__int64)&PKEY_IsSearchOnlyItem, (BOOL *)&v9);
  if ( v9 )
    v2 = 3;
  (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  if ( v2 == 1 )
  {
LABEL_5:
    v3 = *a1;
    v9 = 0;
    if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v3 + 104))(a1, &v9) >= 0 && v9 )
    {
      v4 = 0;
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 112))(a1, i, &v8) >= 0 )
        {
          if ( (unsigned int)IsSearchOnlyLocation(v8) )
            ++v4;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      if ( v4 == v9 )
        return 3;
      else
        return (unsigned int)(v4 != 0) + 1;
    }
  }
  return v2;
}
