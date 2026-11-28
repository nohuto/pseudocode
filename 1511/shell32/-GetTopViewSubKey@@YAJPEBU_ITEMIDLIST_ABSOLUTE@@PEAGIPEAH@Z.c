/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18012BAA0
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18012B954 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x18050F65C (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800987F0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x180098830 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetShellFolderType @ 0x18012BBAC (GetShellFolderType.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x1801301F8 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180240750 (SHGetTopViewDescription.c)
 */

__int64 __fastcall GetTopViewSubKey(const struct _ITEMIDLIST_ABSOLUTE *a1, char *a2, __int64 a3, int *a4)
{
  int v7; // esi
  __int64 (__fastcall *v8)(CFolderTypeDescription *, enum FTVS_PERSIST_TYPE *); // rdi
  int ViewSettingsPersistence; // eax
  __int64 (__fastcall *v10)(CFolderTypeDescription *); // rdi
  struct ITopViewAwareItem *v12; // rdi
  int v13; // [rsp+20h] [rbp-60h] BYREF
  struct ITopViewAwareItem *v14; // [rsp+28h] [rbp-58h] BYREF
  CFolderTypeDescription *v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  GUID v18; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-28h] BYREF

  *a4 = 0;
  v18 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v18);
  v7 = SHStringFromGUIDW(&v18, a2, 260LL);
  if ( v7 >= 0 )
  {
    v7 = SHGetFolderTypeDescription(&v18, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&v15);
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CFolderTypeDescription *, enum FTVS_PERSIST_TYPE *))(*(_QWORD *)v15 + 104LL);
      if ( v8 == CFolderTypeDescription::GetViewSettingsPersistence )
        ViewSettingsPersistence = CFolderTypeDescription::GetViewSettingsPersistence(
                                    v15,
                                    (enum FTVS_PERSIST_TYPE *)&v13);
      else
        ViewSettingsPersistence = v8(v15, (enum FTVS_PERSIST_TYPE *)&v13);
      if ( ViewSettingsPersistence >= 0 && v13 == 1 && GetTopViewAwareItemFromIDList(a1, &v14) >= 0 )
      {
        v12 = v14;
        *a4 = 1;
        v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v19);
        if ( v7 >= 0 )
        {
          v7 = SHGetTopViewDescription(v19, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v16);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 104LL))(v16, &pv);
            if ( v7 >= 0 )
            {
              v7 = StringCchCopyW(a2, 260LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v10 = *(__int64 (__fastcall **)(CFolderTypeDescription *))(*(_QWORD *)v15 + 16LL);
      if ( v10 == CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v15);
      else
        v10(v15);
    }
  }
  return (unsigned int)v7;
}
