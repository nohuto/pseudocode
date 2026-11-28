/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180452D50
 * Callers:
 *     <none>
 * Callees:
 *     LogicalViewModeFromViewMode @ 0x1800DC534 (LogicalViewModeFromViewMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18023F2C8 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ViewModeFromSVID @ 0x1802484B0 (ViewModeFromSVID.c)
 */

__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 v2; // rax
  int v3; // ebp
  int v5; // esi
  int v6; // eax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 8);
  v3 = 4;
  v8 = 4;
  v5 = -2147467259;
  if ( SHGetViewStatePropertyBag(
         *(LPCITEMIDLIST *)(v2 + 432),
         L"Shell",
         5u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
    {
      v6 = ViewModeFromSVID(&value, &v8);
      v3 = v8;
      v5 = v6;
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    if ( v5 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
  {
    v3 = 4;
    v5 = 0;
  }
  if ( v5 >= 0 )
LABEL_8:
    *a2 = LogicalViewModeFromViewMode(v3);
  return (unsigned int)v5;
}
