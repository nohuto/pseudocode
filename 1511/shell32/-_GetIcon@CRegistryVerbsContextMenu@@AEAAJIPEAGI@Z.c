/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803595CC
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18007C030 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18007DC2C (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, int a2, char *a3, unsigned int a4)
{
  __int64 v5; // r15
  int AssocObject; // ebx
  struct IAssociationElement *v9; // rsi
  PVOID ItemPtr; // rax
  struct IAssociationElement *v11; // rsi
  PVOID v12; // rax
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IAssociationElement *v15; // [rsp+28h] [rbp-50h] BYREF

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
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v15);
  return (unsigned int)AssocObject;
}
