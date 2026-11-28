/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E4BE0
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E5030 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E3FE0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(struct _DSA **this, struct IXmlReader *a2, HDPA *a3)
{
  int v4; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  bool i; // zf
  int v13; // eax
  int v14; // eax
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
    v7 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
    v8 = v7;
    if ( v7 < 0 )
    {
      v8 = 1;
      goto LABEL_8;
    }
    if ( v7 )
      goto LABEL_8;
    v4 = v21;
  }
  v8 = -2147467259;
  if ( v4 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lParam, 0LL) >= 0
    && CompareStringOrdinal(L"applications", -1, (LPCWCH)lParam, -1, 1) == 2 )
  {
    v8 = 0;
  }
LABEL_8:
  if ( v8 >= 0 )
  {
    v9 = 0;
    v21 = 0;
    while ( v9 != 15 && v9 != 1 )
    {
      v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
      v8 = v10;
      if ( v10 < 0 )
      {
        v8 = 1;
        goto LABEL_16;
      }
      if ( v10 )
        goto LABEL_16;
      v9 = v21;
    }
    v8 = -2147467259;
    if ( v9 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lParam, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, (LPCWCH)lParam, -1, 1) == 2 )
    {
      v8 = 0;
    }
LABEL_16:
    if ( !v8 )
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
        v11 = 0;
        v21 = 0;
        while ( v11 != 15 && v11 != 1 )
        {
          v16 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
          v8 = v16;
          if ( v16 < 0 )
          {
            v8 = 1;
            goto LABEL_32;
          }
          if ( v16 )
            goto LABEL_32;
          v11 = v21;
        }
        v8 = -2147467259;
        if ( v11 == 1
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
          && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
        {
          v8 = 0;
        }
LABEL_32:
        for ( i = v8 == 0; v8 < 0; i = v8 == 0 )
        {
          v13 = 0;
          v21 = 0;
          while ( v13 != 1 && v13 != 15 )
          {
            v14 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v21);
            v8 = v14;
            if ( v14 < 0 )
            {
              v8 = 1;
              goto LABEL_43;
            }
            if ( v14 )
              goto LABEL_43;
            v13 = v21;
          }
          v8 = -2147467259;
          if ( v13 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v20, 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, v20, -1, 1) == 2 )
          {
            v8 = 0;
          }
LABEL_43:
          ;
        }
      }
      while ( i );
    }
  }
  return (unsigned int)v8;
}
