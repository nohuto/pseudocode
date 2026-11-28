/*
 * XREFs of ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803B194C
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803B111C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803B13AC (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180076748 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1802CE3F4 (BindCtx_CreateWithObjectParam_4.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1803B09D8 (BindCtx_RegisterFolderEnumMode_0.c)
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x1803B2A70 (-GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x1803B2EFC (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803B2F94 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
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
  int UsersFilesDescriptionFromPayload; // ebx
  int v10; // eax
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rax
  HLOCAL v13; // r14
  int v14; // eax
  void *v15; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-49h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp-41h] BYREF
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-31h] BYREF

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  UsersFilesDescriptionFromPayload = GetUsersFilesDescriptionFromPayload(
                                       a2,
                                       a3,
                                       a4,
                                       &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                       (void **)&v19);
  if ( UsersFilesDescriptionFromPayload >= 0 )
  {
    UsersFilesDescriptionFromPayload = IUnknown_GetOwnerDisplayName(v19, (unsigned __int16 **)&pv);
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      hMem = 0LL;
      if ( a5 )
      {
        v21[0] = L"UsersFilesDescription";
        v21[1] = v19;
        v12 = L"GHOSTED:1";
        if ( a5 != 1 )
          v12 = L"GHOSTED:0";
        v21[2] = v12;
        v21[3] = 0LL;
        v10 = BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)v21, 2u, (struct IBindCtx **)&hMem);
      }
      else
      {
        v10 = BindCtx_CreateWithObjectParam_4((__int64)L"UsersFilesDescription", (__int64)v19, (LPBC *)&hMem);
      }
      UsersFilesDescriptionFromPayload = v10;
      if ( v10 < 0 )
      {
        v15 = pv;
      }
      else
      {
        v13 = hMem;
        v14 = BindCtx_RegisterFolderEnumMode_0((__int64)hMem, v11, &v20);
        v15 = pv;
        UsersFilesDescriptionFromPayload = v14;
        if ( v14 >= 0 )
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
                                                 v20,
                                                 hMem,
                                                 0LL,
                                                 &pv,
                                                 0LL);
            if ( UsersFilesDescriptionFromPayload >= 0 )
            {
              UsersFilesDescriptionFromPayload = SHFullIDListFromFolderAndRelativeItem(
                                                   a1,
                                                   (const struct _ITEMIDLIST_RELATIVE *)pv,
                                                   a6);
              if ( UsersFilesDescriptionFromPayload >= 0 && a7 )
              {
                *a7 = v15;
                v15 = 0LL;
              }
              CoTaskMemFree(pv);
            }
            LocalFree(hMem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v13 + 16LL))(v13);
      }
      CoTaskMemFree(v15);
    }
    ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
  }
  return (unsigned int)UsersFilesDescriptionFromPayload;
}
