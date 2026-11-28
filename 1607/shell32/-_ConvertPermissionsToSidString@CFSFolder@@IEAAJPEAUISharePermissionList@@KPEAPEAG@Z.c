/*
 * XREFs of ?_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x18043E144
 * Callers:
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B030 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802CE338 (BindCtx_AddObjectParam_7.c)
 *     ?Get@?$CTItemCacheCtxItemPtr@UIConvertToSidString@@@CFSFolder@@QEAAJPEAPEAUIConvertToSidString@@@Z @ 0x18043A0A4 (-Get@-$CTItemCacheCtxItemPtr@UIConvertToSidString@@@CFSFolder@@QEAAJPEAPEAUIConvertToSidString@@.c)
 */

__int64 __fastcall CFSFolder::_ConvertPermissionsToSidString(
        CFSFolder *this,
        struct ISharePermissionList *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  char *v4; // rbx
  HRESULT Instance; // edi
  IUnknown *v9; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF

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
      BindCtx_AddObjectParam_7(*(_QWORD *)v4, *((_QWORD *)v4 + 2), (__int64)v9);
    goto LABEL_5;
  }
  return (unsigned int)Instance;
}
