/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x180144480
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180142C20 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x1800C58F0 (-Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x18014477C (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180144AE0 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180144CA4 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  bool v3; // di
  int v5; // esi
  char v6; // r12
  CControlPanelTasks *v8; // rcx
  bool v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  CControlPanelTasks *v13; // rcx
  unsigned __int16 *v14; // r15
  unsigned int v15; // esi
  __int64 (__fastcall *v16)(CTaskCondition *, const unsigned __int16 *, int, struct INamedPropertyStore *); // rdi
  int v17; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  struct INamedPropertyStore *v22; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 )
      break;
    if ( CPL_MoveToNextElement(a2, 0LL) )
      break;
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v5 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement(v8, a2) )
        v6 = 1;
      else
        v5 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v9 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v5 )
      {
        v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v5 < 0 )
          return (unsigned int)v5;
        v12 = -1LL;
        do
          ++v12;
        while ( lpString1[v12] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, lpString1, v12, bIgnoreCase, (char **)&pv);
        if ( v5 < 0 )
          return (unsigned int)v5;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"invert",
                0LL)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
        {
          v3 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v22 = 0LL;
        if ( v9 )
          v5 = CControlPanelTasks::_LoadTaskConditionParams(v13, a2, &v22);
        v14 = (unsigned __int16 *)pv;
        if ( v5 >= 0 )
        {
          v5 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v5 >= 0 )
          {
            v15 = v3;
            v16 = *(__int64 (__fastcall **)(CTaskCondition *, const unsigned __int16 *, int, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL);
            if ( v16 == CTaskCondition::Init )
              v17 = CTaskCondition::Init((CTaskCondition *)ppv, v14, v15, v22);
            else
              v17 = v16((CTaskCondition *)ppv, v14, v15, v22);
            v5 = v17;
            if ( v17 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          SafeRelease<IShellItemArray>((__int64 *)&v22);
        }
        CoTaskMemFree(v14);
        v3 = 0;
      }
    }
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
