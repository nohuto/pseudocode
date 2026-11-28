/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18015445C
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180153E40 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18015288C (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x180153168 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1801548D0 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180154A38 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180194408 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18026E808 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        HKEY *a4)
{
  struct NEWOBJECTINFO *ItemData; // rsi
  const WCHAR *hwnd; // rbx
  char v11; // di
  EVENT_DESCRIPTOR **v12; // rbx
  int v13; // ebp
  __int64 v14; // [rsp+0h] [rbp-F8h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR pwszDst[56]; // [rsp+40h] [rbp-B8h] BYREF

  ItemData = 0LL;
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180585960, (unsigned int *)ppvOut) < 0 )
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
    _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, (LPVOID *)a4);
    if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &Shell32_NewMenu_Folder_Info) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &CLSID_ShellDesktop,
             &GUID_000214e2_0000_0000_c000_000000000046,
             ppvOut) >= 0 )
      {
        v11 = 0;
        v12 = &off_1805B52B0;
        v13 = 0;
        while ( !v11 )
        {
          if ( CompareStringOrdinal(*((LPCWCH *)ItemData + 3), -1, &(*(v12 - 2))->Id, -1, 1) == 2 && *v12 )
          {
            SHTraceSQMCount(*v12, *((_DWORD *)v12 + 2));
            v11 = 1;
          }
          ++v13;
          v12 += 4;
          if ( (unsigned __int64)v13 >= 3 )
          {
            if ( !v11 )
              SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 0x1123u);
            break;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
      }
    }
  }
  return ItemData;
}
