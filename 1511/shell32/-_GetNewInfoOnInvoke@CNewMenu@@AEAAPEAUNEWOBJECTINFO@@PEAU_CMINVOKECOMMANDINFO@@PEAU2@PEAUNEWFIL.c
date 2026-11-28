/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804B38C4
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B1780 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18022D674 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804B355C (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804B35E0 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3AC8 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3EB8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804F6E20 (SHMapICIVerbToCmdID.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        HKEY *a4)
{
  struct NEWOBJECTINFO *ItemData; // rsi
  const WCHAR *hwnd; // rbx
  char v10; // di
  EVENT_DESCRIPTOR **v11; // rbx
  int v12; // ebp
  __int64 v14; // [rsp+0h] [rbp-F8h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR pwszDst[56]; // [rsp+40h] [rbp-B8h] BYREF

  ItemData = 0LL;
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, &off_18069F0B0, ppvOut) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (const WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
          return ItemData;
        hwnd = pwszDst;
        if ( &v14 == (__int64 *)-64LL )
          return ItemData;
      }
    }
    else if ( LODWORD(ppvOut[0]) == 1 )
    {
      hwnd = L"Folder";
    }
    else
    {
      if ( LODWORD(ppvOut[0]) != 2 )
        return ItemData;
      hwnd = L".lnk";
    }
    if ( !(unsigned int)_HasShellNew(hwnd, a4 + 3, a3) )
      return ItemData;
    *((_QWORD *)a3 + 3) = hwnd;
    _GetNewObjectInfoForKey(a4[3], a3);
    ItemData = a3;
  }
  else
  {
    ItemData = CNewMenu::_GetItemData(
                 this,
                 *((HMENU *)this + 6),
                 (__int64)a3,
                 *((_DWORD *)this + 14) + LODWORD(a2->lpVerb));
  }
  if ( ItemData )
  {
    _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, (struct NEWFILEINFO *)a4);
    if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &Shell32_NewMenu_Folder_Info) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &CLSID_ShellDesktop,
             &GUID_000214e2_0000_0000_c000_000000000046,
             ppvOut) >= 0 )
      {
        v10 = 0;
        v11 = &off_18069F060;
        v12 = 0;
        while ( !v10 )
        {
          if ( CompareStringOrdinal(*((LPCWCH *)ItemData + 3), -1, &(*(v11 - 2))->Id, -1, 1) == 2 && *v11 )
          {
            SHTraceSQMCount(*v11, *((_DWORD *)v11 + 2));
            v10 = 1;
          }
          ++v12;
          v11 += 4;
          if ( (unsigned __int64)v12 >= 3 )
          {
            if ( !v10 )
              SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
            break;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
      }
    }
  }
  return ItemData;
}
