/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800DA844
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x1800AB930 (-Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800DA350 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800DC778 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  int v5; // ebx
  char v6; // r15
  bool v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  BOOL v11; // esi
  CControlPanelTasks *v12; // rcx
  unsigned __int16 *v13; // r14
  __int64 (__fastcall *v14)(CTaskCondition *, const unsigned __int16 *, int, struct INamedPropertyStore *); // rax
  int v15; // eax
  struct INamedPropertyStore *v16; // rcx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  struct INamedPropertyStore *v21; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  int v23; // [rsp+50h] [rbp-10h] BYREF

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
      if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v23) >= 0 && v23 == 15 )
        v6 = 1;
      else
        v5 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v7 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v5 )
      {
        v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v5 < 0 )
          return (unsigned int)v5;
        v10 = -1LL;
        do
          ++v10;
        while ( lpString1[v10] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, lpString1, v10, bIgnoreCase, (char **)&pv);
        if ( v5 < 0 )
          return (unsigned int)v5;
        v11 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"invert",
                0LL)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
        {
          v11 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v21 = 0LL;
        if ( v7 )
          v5 = CControlPanelTasks::_LoadTaskConditionParams(v12, a2, &v21);
        v13 = (unsigned __int16 *)pv;
        if ( v5 >= 0 )
        {
          v5 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v5 >= 0 )
          {
            v14 = *(__int64 (__fastcall **)(CTaskCondition *, const unsigned __int16 *, int, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL);
            if ( v14 == CTaskCondition::Init )
              v15 = CTaskCondition::Init((CTaskCondition *)ppv, v13, v11, v21);
            else
              v15 = v14((CTaskCondition *)ppv, v13, v11, v21);
            v5 = v15;
            if ( v15 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v16 = v21;
          v21 = 0LL;
          if ( v16 )
            ((void (__fastcall *)(struct INamedPropertyStore *))v16->lpVtbl->Release)(v16);
        }
        CoTaskMemFree(v13);
      }
    }
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
