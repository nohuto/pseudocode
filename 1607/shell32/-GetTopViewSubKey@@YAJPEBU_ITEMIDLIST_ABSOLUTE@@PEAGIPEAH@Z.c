/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18013F560
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18013F650 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802E5700 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1801033A0 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18010B148 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x18013DBD0 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180298980 (SHGetTopViewDescription.c)
 */

__int64 __fastcall GetTopViewSubKey(const ITEMIDLIST *a1, char *a2, __int64 a3, int *a4)
{
  int v7; // ebx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, enum FTVS_PERSIST_TYPE *); // rax
  int ViewSettingsPersistence; // eax
  void (*v10)(void); // rax
  struct ITopViewAwareItem *v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  struct ITopViewAwareItem *v15; // [rsp+30h] [rbp-50h] BYREF
  CFolderTypeDescription *v16; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-28h] BYREF

  *a4 = 0;
  v18 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v18);
  v7 = SHStringFromGUIDW(&v18, a2, 260LL);
  if ( v7 >= 0 )
  {
    v7 = SHGetFolderTypeDescription(&v18, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&v16);
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum FTVS_PERSIST_TYPE *))(*(_QWORD *)v16 + 104LL);
      if ( v8 == CFolderTypeDescription::GetViewSettingsPersistence )
        ViewSettingsPersistence = CFolderTypeDescription::GetViewSettingsPersistence(
                                    (RTL_SRWLOCK *)v16,
                                    (enum FTVS_PERSIST_TYPE *)&v17);
      else
        ViewSettingsPersistence = v8((RTL_SRWLOCK *)v16, (enum FTVS_PERSIST_TYPE *)&v17);
      if ( ViewSettingsPersistence >= 0 && v17 == 1 && (int)GetTopViewAwareItemFromIDList(a1, &v15) >= 0 )
      {
        v12 = v15;
        *a4 = 1;
        v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v19);
        if ( v7 >= 0 )
        {
          v7 = SHGetTopViewDescription(v19, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v14);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 104LL))(v14, &pv);
            if ( v7 >= 0 )
            {
              v7 = StringCchCopyW(a2, 260LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v10 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
      if ( (char *)v10 == (char *)CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v16);
      else
        v10();
    }
  }
  return (unsigned int)v7;
}
