/*
 * XREFs of ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x180358B8C
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x180358CF4 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x180358918 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803596D8 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(struct _DSA **this, int i, HDSA *a3)
{
  unsigned int v6; // r9d
  int TypeOfItem; // ebx
  struct _DSA *v8; // rcx
  PVOID ItemPtr; // rax
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 pitem[260]; // [rsp+40h] [rbp-C0h] BYREF
  char v15[520]; // [rsp+248h] [rbp+148h] BYREF

  memset_0(pitem, 0, sizeof(pitem));
  memset_0(v15, 0, sizeof(v15));
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, pitem, v6);
  if ( TypeOfItem >= 0 )
  {
    v8 = this[15];
    *(_QWORD *)v13 = 0LL;
    ItemPtr = g_pfn_DSA_GetItemPtr(v8, i);
    TypeOfItem = CRegistryVerbsContextMenu::GetVerbAssocObject(
                   (CRegistryVerbsContextMenu *)this,
                   (__int64)ItemPtr + 16,
                   0x220000Eu,
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (__int64)v13);
    if ( TypeOfItem >= 0 )
    {
      pv = 0LL;
      TypeOfItem = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)v13 + 24LL))(
                     *(_QWORD *)v13,
                     33619975LL,
                     0LL,
                     &pv);
      if ( TypeOfItem >= 0 )
      {
        TypeOfItem = StringCchCopyW(v15, 260LL, (char *)pv);
        if ( TypeOfItem >= 0 )
        {
          TypeOfItem = -2147467259;
          if ( DSA_InsertItem(*a3, 0x7FFFFFFF, pitem) != -1 )
            TypeOfItem = 0;
        }
      }
      v10 = pv;
      pv = 0LL;
      CoTaskMemFree(v10);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v13);
  }
  return (unsigned int)TypeOfItem;
}
