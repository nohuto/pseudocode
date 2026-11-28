/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18030AA7C
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180309740 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x180013310 (SHGetAssocKeys.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800C2CD0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DCA_IsItemPresent @ 0x18011752C (DCA_IsItemPresent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v5; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  struct _DSA *v7; // rsi
  DWORD v8; // eax
  HKEY *v9; // r14
  __int64 v10; // rbp
  IQueryAssociations *pqa[2]; // [rsp+40h] [rbp-248h] BYREF
  HKEY rgKeys[64]; // [rsp+50h] [rbp-238h] BYREF

  v5 = 0;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    pqa[0] = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           pqa);
    if ( v5 >= 0 )
    {
      v7 = g_pfn_DSA_Create(16, 4);
      if ( v7 )
      {
        v5 = 0;
        v8 = SHGetAssocKeys(pqa[0], rgKeys, 0x40u);
        if ( v8 )
        {
          v9 = rgKeys;
          v10 = v8;
          do
          {
            _AddItemsFromKey(v7, *v9, L"shellex\\ContextMenuHandlers", 0LL, 0, 0LL, 0LL, 0);
            RegCloseKey(*v9++);
            --v10;
          }
          while ( v10 );
        }
        *a3 = (unsigned int)DCA_IsItemPresent((int *)v7, (_QWORD *)this + 11) != 0;
        DSA_Destroy(v7);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v5;
}
