/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800DBF70
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DAF0C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     DPA_Search @ 0x1800F5370 (DPA_Search.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(HDSA *this, struct IXmlReader *a2, HDPA *a3)
{
  int v4; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  bool i; // zf
  int v11; // eax
  int v12; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  LPARAM lParam; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v21 = 0;
  while ( v4 != 15 && v4 != 1 )
  {
    v15 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
    v7 = v15;
    if ( v15 < 0 )
    {
      v7 = 1;
      goto LABEL_5;
    }
    if ( v15 )
      goto LABEL_5;
    v4 = v21;
  }
  v7 = -2147467259;
  if ( v4 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lParam, 0LL) >= 0
    && CompareStringOrdinal(L"applications", -1, (LPCWCH)lParam, -1, 1) == 2 )
  {
    v7 = 0;
  }
LABEL_5:
  if ( v7 >= 0 )
  {
    v8 = 0;
    v21 = 0;
    while ( v8 != 15 && v8 != 1 )
    {
      v16 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
      v7 = v16;
      if ( v16 < 0 )
      {
        v7 = 1;
        goto LABEL_10;
      }
      if ( v16 )
        goto LABEL_10;
      v8 = v21;
    }
    v7 = -2147467259;
    if ( v8 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lParam, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, (LPCWCH)lParam, -1, 1) == 2 )
    {
      v7 = 0;
    }
LABEL_10:
    if ( !v7 )
    {
      do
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
        v9 = 0;
        v21 = 0;
        while ( v9 != 1 && v9 != 15 )
        {
          v14 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
          v7 = v14;
          if ( v14 < 0 )
          {
            v7 = 1;
            goto LABEL_26;
          }
          if ( v14 )
            goto LABEL_26;
          v9 = v21;
        }
        v7 = -2147467259;
        if ( v9 == 1
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
          && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
        {
          v7 = 0;
        }
LABEL_26:
        for ( i = v7 == 0; v7 < 0; i = v7 == 0 )
        {
          v11 = 0;
          v21 = 0;
          while ( v11 != 1 && v11 != 15 )
          {
            v12 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
            v7 = v12;
            if ( v12 < 0 )
            {
              v7 = 1;
              goto LABEL_37;
            }
            if ( v12 )
              goto LABEL_37;
            v11 = v21;
          }
          v7 = -2147467259;
          if ( v11 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v20, 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, v20, -1, 1) == 2 )
          {
            v7 = 0;
          }
LABEL_37:
          ;
        }
      }
      while ( i );
    }
  }
  return (unsigned int)v7;
}
