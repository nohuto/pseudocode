/*
 * XREFs of ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180156520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003C37C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4Rep.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     CreateFolderInfoTip @ 0x180156840 (CreateFolderInfoTip.c)
 *     CreateInfoTipFromItem2 @ 0x180157F40 (CreateInfoTipFromItem2.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x180173A88 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176954 (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::s_GetQueryInfo(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        const struct _GUID *a7,
        void **a8)
{
  char *v8; // r15
  __int64 v9; // rax
  __int64 result; // rax
  CMountPoint *v14; // rbx
  BOOL v15; // esi
  bool v16; // zf
  const PROPERTYKEY *v17; // rax
  GUID fmtid; // xmm0
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  struct IUnknown *v22; // rax
  struct IUnknown *v23; // rbx
  CMountPoint *v24; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v25; // [rsp+48h] [rbp-B8h] BYREF
  void **v26; // [rsp+50h] [rbp-B0h]
  int *p_Handler; // [rsp+58h] [rbp-A8h]
  struct IUnknown **p_ppv; // [rsp+60h] [rbp-A0h]
  void *v29; // [rsp+68h] [rbp-98h]
  const char *v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int16 v32; // [rsp+80h] [rbp-80h]
  int Handler; // [rsp+88h] [rbp-78h] BYREF
  struct IUnknown *ppv; // [rsp+90h] [rbp-70h] BYREF
  struct IUnknown *v35; // [rsp+98h] [rbp-68h] BYREF
  struct IUnknown *v36; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellFolder *v37; // [rsp+A8h] [rbp-58h] BYREF
  GUID v38; // [rsp+B0h] [rbp-50h]
  DWORD pid; // [rsp+C0h] [rbp-40h]
  _BYTE v40[1184]; // [rsp+D0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+5B8h] [rbp+4B8h]

  v8 = (char *)a1 + 312;
  v9 = *((_QWORD *)a1 + 39);
  v26 = a8;
  if ( (*(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(v9 + 112))((char *)a1 + 312, a6) )
  {
    Handler = -2147020592;
  }
  else
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v40, a1, *a4, a6);
    Handler = CFileSysItemString::LoadHandler((CFileSysItemString *)v40, 0, 0LL, a3, 0LL, &BHID_SFUIObject, a7, a8);
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v40);
    result = (unsigned int)Handler;
    if ( Handler >= 0 )
      return result;
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  Handler = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, struct IShellFolder **))a1)(
              a1,
              &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
              &v37);
  if ( Handler >= 0 )
  {
    if ( (int)CFSFolder::_GetMountPoint(a1, &v24) < 0
      || (v14 = v24,
          v15 = ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v24 + 232LL))(v24) & 1) == 0,
          CMountPoint::Release(v14),
          v15)
      || (v16 = (*(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(*(_QWORD *)v8 + 112LL))(v8, a6) == 0,
          v17 = &PKEY_PropList_InfoTip,
          !v16) )
    {
      v17 = &PKEY_PropList_QuickTip;
    }
    fmtid = v17->fmtid;
    pid = v17->pid;
    v38 = fmtid;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Handler = CreateInfoTipFromItem2(v37, *a4, &GUID_00021500_0000_0000_c000_000000000046, (void **)&ppv);
    if ( Handler >= 0 && (unsigned int)IsFileFolder(a6) )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
      Handler = (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, GUID *, struct IUnknown **))(*((_QWORD *)a1 + 31) + 24LL))(
                  (char *)a1 + 248,
                  *a4,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v36);
      if ( Handler >= 0 )
      {
        v35 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
        Handler = CreateFolderInfoTip(ppv, v36);
        if ( Handler >= 0 )
        {
          v22 = ppv;
          v23 = v35;
          if ( ppv != v35 )
          {
            if ( v35 )
            {
              ((void (__fastcall *)(struct IUnknown *))v35->lpVtbl->AddRef)(v35);
              v22 = ppv;
            }
            v25 = v22;
            ppv = v23;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    }
    p_Handler = &Handler;
    p_ppv = &ppv;
    v29 = retaddr;
    v30 = "internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp";
    v32 = 4727;
    v31 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsageToService(v19, 103, v20, v21);
    if ( Handler >= 0 )
      Handler = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                  ppv,
                  a7,
                  v26);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  return (unsigned int)Handler;
}
