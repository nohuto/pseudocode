/*
 * XREFs of ?Init@CFSFolderPropertyBag@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804217FC
 * Callers:
 *     ?_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B2F0 (-_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolderPropertyBag::Init(CFSFolderPropertyBag *this, const struct _ITEMIDLIST_RELATIVE *a2)
{
  int v3; // edi
  WCHAR value[128]; // [rsp+30h] [rbp-538h] BYREF
  unsigned __int16 v6[256]; // [rsp+130h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+330h] [rbp-238h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*(_QWORD *)(*((_QWORD *)this + 2) + 312LL)
                                                                                                 + 72LL))(
         *((_QWORD *)this + 2) + 312LL,
         a2,
         pszPath,
         260LL);
  if ( v3 >= 0
    && PathCchAppend(pszPath, 0x104uLL, L"desktop.ini") >= 0
    && (int)SHCreatePropertyBagOnProfileSection(
              pszPath,
              L".ShellClassInfo",
              *((unsigned int *)this + 3),
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              (char *)this + 40) >= 0
    && PSPropertyBag_ReadStr(*((IPropertyBag **)this + 5), L"FolderType", value, 128) >= 0
    && value[0] )
  {
    v6[0] = 0;
    StringCchCopyW(
      (char *)v6,
      256LL,
      (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderClasses\\");
    StringCchCatW(v6, 256LL, (char *)value);
    SHCreatePropertyBagOnRegKey(
      -2147483647LL,
      v6,
      *((unsigned int *)this + 3),
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (char *)this + 24);
    SHCreatePropertyBagOnRegKey(-2147483646LL, v6, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (char *)this + 32);
  }
  return (unsigned int)v3;
}
