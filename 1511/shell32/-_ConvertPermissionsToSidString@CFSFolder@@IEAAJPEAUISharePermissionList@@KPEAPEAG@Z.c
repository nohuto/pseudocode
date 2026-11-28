/*
 * XREFs of ?_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x1804246A4
 * Callers:
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429D40 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Get@?$CTItemCacheCtxItemPtr@UIConvertToSidString@@@CFSFolder@@QEAAJPEAPEAUIConvertToSidString@@@Z @ 0x18041F374 (-Get@-$CTItemCacheCtxItemPtr@UIConvertToSidString@@@CFSFolder@@QEAAJPEAPEAUIConvertToSidString@@.c)
 */

__int64 __fastcall CFSFolder::_ConvertPermissionsToSidString(
        CFSFolder *this,
        struct ISharePermissionList *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  char *v4; // rbx
  HRESULT Instance; // esi
  struct IUnknown *v9; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = (char *)this + 352;
  if ( (int)CFSFolder::CTItemCacheCtxItemPtr<IConvertToSidString>::Get((__int64)this + 352, &punk) >= 0 )
  {
LABEL_5:
    Instance = ((__int64 (__fastcall *)(IUnknown *, struct ISharePermissionList *, _QWORD, unsigned __int16 **))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 a2,
                 a3,
                 a4);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    return (unsigned int)Instance;
  }
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_SidResolver,
               0LL,
               &GUID_6dac21b6_e2ce_45b1_aeb7_afea6ada2977,
               (void **)&punk);
  if ( Instance >= 0 )
  {
    v9 = punk;
    IUnknown_Set((IUnknown **)v4 + 1, punk);
    if ( *(_QWORD *)v4 )
      BindCtx_AddObjectParam(*(CThreadBindCtx **)v4, *((unsigned __int16 **)v4 + 2), v9);
    goto LABEL_5;
  }
  return (unsigned int)Instance;
}
