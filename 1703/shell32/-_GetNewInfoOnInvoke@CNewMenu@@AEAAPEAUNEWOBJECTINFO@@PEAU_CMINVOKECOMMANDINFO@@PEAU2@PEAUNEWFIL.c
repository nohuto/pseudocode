/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18043AE38
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804377C0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801ACC50 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ACCB8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x180436774 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180438218 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x18043AAEC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18043AB6C (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18043B050 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18043B3D4 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        HKEY *a4)
{
  struct NEWOBJECTINFO *ItemData; // rdi
  const WCHAR *hwnd; // rbx
  __int64 v10; // rcx
  char v11; // si
  EVENT_DESCRIPTOR **v12; // rbx
  unsigned int v13; // ebp
  __int64 v15; // [rsp+0h] [rbp-F8h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR pwszDst[56]; // [rsp+40h] [rbp-B8h] BYREF

  ItemData = 0LL;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(
                 this,
                 *((HMENU *)this + 6),
                 (__int64)a3,
                 *((_DWORD *)this + 14) + LODWORD(a2->lpVerb));
  }
  else
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18052E700, (unsigned int *)ppvOut) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (const WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
          return ItemData;
        hwnd = pwszDst;
        if ( &v15 == (__int64 *)-64LL )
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
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 600) )
    {
      LOBYTE(v10) = 1;
      wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(v10);
      GetNewFileInfoForStateRepositoryNewObjectInfo(ItemData, (struct NEWFILEINFO *)a4);
    }
    else
    {
      _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, (struct NEWFILEINFO *)a4);
    }
    if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &Shell32_NewMenu_Folder_Info)
      && IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &CLSID_ShellDesktop,
           &GUID_000214e2_0000_0000_c000_000000000046,
           ppvOut) >= 0 )
    {
      v11 = 0;
      v12 = &off_18052E760;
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
        if ( v13 >= 3 )
        {
          if ( !v11 )
            SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
  }
  return ItemData;
}
