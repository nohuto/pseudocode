/*
 * XREFs of ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038995C
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803890A0 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x180389360 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     BindCtx_RegisterObjectParams @ 0x1800C82D0 (BindCtx_RegisterObjectParams.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x18038AC30 (-GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18038B158 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18038B1F8 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18051F360 (BindCtx_RegisterFolderEnumMode.c)
 */

__int64 __fastcall GetIDListAndUserFromPayload(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        int a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        _QWORD *a7)
{
  int UsersFilesDescriptionFromPayload; // esi
  int v10; // eax
  const wchar_t *v11; // rax
  HLOCAL v12; // r15
  int v13; // eax
  void *v14; // r14
  HLOCAL hMem; // [rsp+40h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-49h] BYREF
  BOOL v18[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v20[4]; // [rsp+60h] [rbp-31h] BYREF

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  UsersFilesDescriptionFromPayload = GetUsersFilesDescriptionFromPayload(
                                       a2,
                                       a3,
                                       a4,
                                       &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                       (void **)v18);
  if ( UsersFilesDescriptionFromPayload >= 0 )
  {
    UsersFilesDescriptionFromPayload = IUnknown_GetOwnerDisplayName(*(struct IUnknown **)v18, (unsigned __int16 **)&pv);
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      hMem = 0LL;
      if ( a5 )
      {
        v20[0] = L"UsersFilesDescription";
        v20[1] = *(_QWORD *)v18;
        v11 = L"GHOSTED:1";
        if ( a5 != 1 )
          v11 = L"GHOSTED:0";
        v20[2] = v11;
        v20[3] = 0LL;
        v10 = BindCtx_RegisterObjectParams(0LL, (__int64)v20, 2u, (CThreadBindCtx **)&hMem);
      }
      else
      {
        v10 = BindCtx_CreateWithObjectParam(L"UsersFilesDescription", *(struct IUnknown **)v18, (LPBC *)&hMem);
      }
      UsersFilesDescriptionFromPayload = v10;
      if ( v10 < 0 )
      {
        v14 = pv;
      }
      else
      {
        v12 = hMem;
        v13 = BindCtx_RegisterFolderEnumMode(hMem, 1LL, &v19);
        v14 = pv;
        UsersFilesDescriptionFromPayload = v13;
        if ( v13 >= 0 )
        {
          UsersFilesDescriptionFromPayload = GetOtherUsersParsingName(
                                               a2,
                                               (const unsigned __int16 *)pv,
                                               (unsigned __int16 **)&hMem);
          if ( UsersFilesDescriptionFromPayload >= 0 )
          {
            UsersFilesDescriptionFromPayload = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, HLOCAL, _QWORD, LPVOID *, _QWORD))a1->lpVtbl[1].QueryInterface)(
                                                 a1,
                                                 0LL,
                                                 v19,
                                                 hMem,
                                                 0LL,
                                                 &pv,
                                                 0LL);
            if ( UsersFilesDescriptionFromPayload >= 0 )
            {
              UsersFilesDescriptionFromPayload = SHFullIDListFromFolderAndRelativeItem(a1, (const ITEMIDLIST *)pv, a6);
              if ( UsersFilesDescriptionFromPayload >= 0 && a7 )
              {
                *a7 = v14;
                v14 = 0LL;
              }
              CoTaskMemFree(pv);
            }
            LocalFree(hMem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CoTaskMemFree(v14);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
  }
  return (unsigned int)UsersFilesDescriptionFromPayload;
}
