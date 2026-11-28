/*
 * XREFs of ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18042B584
 * Callers:
 *     ?_GetOwner@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428FF0 (-_GetOwner@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHGetCorrectOwnerSid @ 0x1800071F0 (SHGetCorrectOwnerSid.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Get@?$CTItemCacheCtxItemPtr@UIResolveSidToUserName@@@CFSFolder@@QEAAJPEAPEAUIResolveSidToUserName@@@Z @ 0x18041F41C (-Get@-$CTItemCacheCtxItemPtr@UIResolveSidToUserName@@@CFSFolder@@QEAAJPEAPEAUIResolveSidToUserNa.c)
 *     PathGetComputerName @ 0x180503358 (PathGetComputerName.c)
 */

__int64 __fastcall CFSFolder::_LookupOwnerName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct tagPROPVARIANT *a3)
{
  int Instance; // esi
  signed int NamedSecurityInfoW; // eax
  CThreadBindCtx **v7; // rbx
  __int64 v8; // rdx
  struct IUnknown *v9; // rdi
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  PSID ppsidOwner; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[256]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pObjectName[264]; // [rsp+170h] [rbp+70h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Instance = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                               + 72LL))(
               (char *)this + 312,
               a2,
               pObjectName,
               260LL);
  if ( Instance >= 0 )
  {
    ppSecurityDescriptor = 0LL;
    NamedSecurityInfoW = GetNamedSecurityInfoW(
                           pObjectName,
                           SE_FILE_OBJECT,
                           1u,
                           &ppsidOwner,
                           0LL,
                           0LL,
                           0LL,
                           &ppSecurityDescriptor);
    Instance = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
      Instance = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( Instance >= 0 )
    {
      Instance = SHGetCorrectOwnerSid(pObjectName, ppsidOwner, (LPWSTR *)&hMem);
      if ( Instance < 0 )
      {
LABEL_16:
        LocalFree(ppSecurityDescriptor);
        return (unsigned int)Instance;
      }
      v7 = (CThreadBindCtx **)((char *)this + 328);
      if ( (int)CFSFolder::CTItemCacheCtxItemPtr<IResolveSidToUserName>::Get((__int64)this + 328, &punk) < 0 )
      {
        Instance = SHCoCreateInstance(
                     0LL,
                     &CLSID_SidResolver,
                     0LL,
                     &GUID_d550d193_668c_47e2_a512_fbed58fd82bc,
                     (void **)&punk);
        if ( Instance < 0 )
        {
LABEL_15:
          LocalFree(hMem);
          goto LABEL_16;
        }
        v9 = punk;
        IUnknown_Set((IUnknown **)this + 42, punk);
        if ( *v7 )
          BindCtx_AddObjectParam(*v7, *((unsigned __int16 **)this + 43), v9);
      }
      Instance = PathGetComputerName(pObjectName, v8, v16, 128LL);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, HLOCAL, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
                     punk,
                     v16,
                     hMem,
                     805306369LL,
                     &pv);
        if ( Instance >= 0 )
          Instance = InitPropVariantFromString((const unsigned __int16 *)pv, a3);
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_15;
    }
  }
  return (unsigned int)Instance;
}
