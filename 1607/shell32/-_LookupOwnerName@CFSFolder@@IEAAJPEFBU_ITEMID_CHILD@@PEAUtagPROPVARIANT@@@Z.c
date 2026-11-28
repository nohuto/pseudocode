/*
 * XREFs of ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x180441C88
 * Callers:
 *     ?_GetOwner@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440550 (-_GetOwner@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHGetCorrectOwnerSid @ 0x180079F70 (SHGetCorrectOwnerSid.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802CE338 (BindCtx_AddObjectParam_7.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802D8C0C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?Get@?$CTItemCacheCtxItemPtr@UIResolveSidToUserName@@@CFSFolder@@QEAAJPEAPEAUIResolveSidToUserName@@@Z @ 0x18043A144 (-Get@-$CTItemCacheCtxItemPtr@UIResolveSidToUserName@@@CFSFolder@@QEAAJPEAPEAUIResolveSidToUserNa.c)
 */

__int64 __fastcall CFSFolder::_LookupOwnerName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct tagPROPVARIANT *a3)
{
  int Instance; // ebx
  signed int NamedSecurityInfoW; // eax
  const unsigned __int16 *v7; // rdx
  IUnknown *v8; // rbx
  __int64 v9; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  PSID ppsidOwner; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v16[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pObjectName[264]; // [rsp+170h] [rbp+70h] BYREF

  *(_OWORD *)&a3->vt = 0uLL;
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
        v8 = punk;
        IUnknown_Set((IUnknown **)this + 42, punk);
        v9 = *((_QWORD *)this + 41);
        if ( v9 )
          BindCtx_AddObjectParam_7(v9, *((_QWORD *)this + 43), (__int64)v8);
      }
      Instance = PathGetComputerName(pObjectName, v7, v16, 0x80u);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int16 *, HLOCAL, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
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
