/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18010A180
 * Callers:
 *     <none>
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180090B28 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18010C170 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ViewModeFromSVID @ 0x18024F5BC (ViewModeFromSVID.c)
 */

__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 v2; // rax
  enum FOLDERVIEWMODE v3; // edi
  int v5; // ebx
  int v7; // eax
  int v8; // [rsp+30h] [rbp-38h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-30h] BYREF
  GUID value; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 8);
  v3 = FVM_DETAILS;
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
      v7 = ViewModeFromSVID(&value, &v8);
      v3 = v8;
      v5 = v7;
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    if ( v5 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
  {
    v3 = FVM_DETAILS;
    v5 = 0;
  }
  if ( v5 >= 0 )
LABEL_8:
    *a2 = LogicalViewModeFromViewMode(v3);
  return (unsigned int)v5;
}
