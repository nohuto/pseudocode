/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x180340E90
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800CFC10 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x1800D16B4 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, int a2, char *a3, unsigned int a4)
{
  __int64 v5; // rbp
  int AssocObject; // ebx
  struct IAssociationElement *v9; // rbx
  PVOID ItemPtr; // rax
  struct IAssociationElement *v11; // rbx
  PVOID v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct IAssociationElement *v15; // [rsp+38h] [rbp-40h] BYREF

  v15 = 0LL;
  v5 = a4;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v15);
  if ( AssocObject >= 0 )
  {
    v9 = v15;
    ItemPtr = g_pfn_DSA_GetItemPtr(this[15], a2);
    if ( (*(int (__fastcall **)(struct IAssociationElement *, __int64, __int64, LPVOID *))(*(_QWORD *)v9 + 24LL))(
           v9,
           34013203LL,
           (__int64)ItemPtr + 16,
           &pv) >= 0
      || (v11 = v15,
          v12 = g_pfn_DSA_GetItemPtr(this[15], a2),
          AssocObject = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, __int64, LPVOID *))(*(_QWORD *)v11 + 24LL))(
                          v11,
                          33619975LL,
                          (__int64)v12 + 16,
                          &pv),
          AssocObject >= 0) )
    {
      AssocObject = StringCchCopyW(a3, v5, (char *)pv);
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v15);
  return (unsigned int)AssocObject;
}
