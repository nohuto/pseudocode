/*
 * XREFs of ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A136C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180097BC4 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800EB840 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CViewState::_SyncOrder(CViewState *this, struct CListViewHost *a2)
{
  unsigned int v4; // esi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  _DWORD *v6; // rax
  _DWORD *v7; // rax
  INT_PTR v8; // r14
  __int64 v9; // r12
  PVOID Ptr; // rax
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  if ( (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)a2 + 46)) )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 41);
    v12 = 0LL;
    if ( (**v5)(v5, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v12) >= 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 1);
      if ( v6 )
        LODWORD(v6) = *v6;
      if ( (int)v6 > 0 )
      {
        v4 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        v7 = (_DWORD *)*((_QWORD *)this + 1);
        if ( v7 )
          LODWORD(v7) = *v7;
        if ( (int)v7 > 0 )
        {
          v8 = 0LL;
          v9 = (unsigned int)v7;
          do
          {
            Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v8);
            if ( Ptr )
              (*(void (__fastcall **)(__int64, PVOID, _QWORD, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, Ptr, 0LL, v13);
            ++v8;
            --v9;
          }
          while ( v9 );
        }
        CListViewHost::_SetRedraw(a2, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback((struct _DPA **)this + 1);
  return v4;
}
