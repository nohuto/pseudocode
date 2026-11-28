/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18012BF64
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18012C24C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012B520 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012C584 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(HDSA *this, struct IXmlReader *a2, HDPA *a3)
{
  int Element; // ebx
  int v7; // eax
  int v8; // eax
  bool v9; // sf
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-50h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+48h] [rbp-40h] BYREF

  Element = CPL_MoveToNextElement(a2, L"applications");
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(a2, L"application");
    while ( !Element )
    {
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2)
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0
        && lpString1
        && CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2
        && ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))a2->lpVtbl->GetValue)(a2, &lParam, 0LL) >= 0
        && lParam
        && DPA_Search(*a3, 0LL, 0, CTaskXmlFile::FindApplet, lParam, 0) != -1 )
      {
        CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, (const unsigned __int16 *)lParam);
      }
      Element = CPL_MoveToNextElement(a2, L"application");
      if ( Element < 0 )
      {
        do
        {
          v7 = 0;
          Element = 0;
          v14 = 0;
          do
          {
            if ( v7 == 1 || v7 == 15 )
              break;
            v8 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v14);
            v9 = v8 < 0;
            Element = v8;
            v7 = v14;
            if ( v9 )
              Element = 1;
          }
          while ( !Element );
          v9 = Element < 0;
          if ( !Element )
          {
            Element = -2147467259;
            if ( v7 == 1
              && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                   a2,
                   &lpString2,
                   0LL) >= 0
              && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
            {
              Element = 0;
            }
            v9 = Element < 0;
          }
        }
        while ( v9 );
      }
    }
  }
  return (unsigned int)Element;
}
