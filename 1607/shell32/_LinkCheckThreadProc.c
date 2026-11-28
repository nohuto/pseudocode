/*
 * XREFs of _LinkCheckThreadProc @ 0x18048EB90
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x18048CF8C (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x18048D534 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 */

__int64 __fastcall LinkCheckThreadProc(__int64 a1)
{
  __int64 v2; // r8
  BOOL v3; // esi
  int v4; // edi
  HWND v5; // rcx
  HWND DlgItem; // rax
  __int64 v7; // rcx
  DWORD BinaryType[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_LinkProp_LinkCheckThread_Start);
  while ( *(_DWORD *)(a1 + 48) )
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 56), 0xFFFFFFFF);
    ResetEvent(*(HANDLE *)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 48) )
      break;
    if ( (unsigned int)_GetTargetOfLink((HWND *)a1, pszPath, v2) - 1 <= 0x102
      && (PathIsUNCW(pszPath) || GetDriveTypeW(pszPath) == 4
                              || GetBinaryTypeW(pszPath, BinaryType) && BinaryType[0] == 2) )
    {
      v3 = 1;
      v4 = 0;
    }
    else
    {
      v3 = 0;
      v4 = 1;
    }
    v5 = *(HWND *)(a1 + 24);
    *(_DWORD *)(a1 + 64) = v3;
    *(_DWORD *)(a1 + 68) = v4;
    if ( v5 && IsWindow(v5) )
    {
      CheckDlgButton(*(HWND *)(a1 + 24), 12306, v4 != 0);
      DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 12306);
      EnableWindow(DlgItem, v3);
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  Release_LinkPropData((volatile signed __int32 *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &ShellTask_LinkProp_LinkCheckThread_Stop);
  return 0LL;
}
