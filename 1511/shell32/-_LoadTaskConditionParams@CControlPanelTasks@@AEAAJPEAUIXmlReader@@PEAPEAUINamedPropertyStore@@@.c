/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x18014477C
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x180144480 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180144AE0 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180144CA4 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  int v4; // ebx
  __int64 (__fastcall ***v5)(void *, GUID *, struct INamedPropertyStore **); // rdi
  char v6; // r14
  unsigned int v8; // r15d
  CControlPanelTasks *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  void *v13; // rdi
  HRESULT v14; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int16 v18; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v19[14]; // [rsp+3Ah] [rbp-36h]
  __int16 v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+4Ah] [rbp-26h]
  __int16 v22; // [rsp+4Eh] [rbp-22h]
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  ppv = 0LL;
  v5 = 0LL;
  v6 = 0;
  v8 = -2147467259;
  while ( !v6 )
  {
    if ( CPL_MoveToNextElement(a2, 0LL) )
      goto LABEL_30;
    v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v4 < 0 )
      goto LABEL_28;
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement(v9, a2) )
        v6 = 1;
      else
        v4 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
    {
      v4 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v4 )
      {
        if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
          goto LABEL_28;
        v12 = -1LL;
        do
          ++v12;
        while ( lpString1[v12] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, lpString1, v12, bIgnoreCase, (char **)&pv) < 0 )
          goto LABEL_28;
        v4 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"value",
               0LL);
        if ( !v4 )
        {
          v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &lpString1,
                 0LL);
          if ( v4 >= 0 )
          {
            v13 = ppv;
            if ( !ppv )
            {
              v14 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
              v13 = ppv;
              v4 = v14;
            }
            if ( v4 >= 0 )
            {
              *(_QWORD *)v19 = 0LL;
              v20 = 0;
              v21 = 0;
              v22 = 0;
              v18 = 31;
              *(_QWORD *)&v19[6] = lpString1;
              v4 = (*(__int64 (__fastcall **)(void *, LPVOID, __int16 *))(*(_QWORD *)v13 + 32LL))(v13, pv, &v18);
            }
          }
        }
        CoTaskMemFree(pv);
      }
    }
    if ( v4 < 0 )
    {
LABEL_30:
      v5 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
      break;
    }
    v5 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
  }
  if ( v4 >= 0 && v6 && v5 )
  {
    v8 = (**v5)(v5, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
    goto LABEL_27;
  }
LABEL_28:
  *a3 = 0LL;
LABEL_27:
  SafeRelease<IShellItemArray>((__int64 *)&ppv);
  return v8;
}
