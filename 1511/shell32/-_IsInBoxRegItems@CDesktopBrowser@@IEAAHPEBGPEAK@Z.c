/*
 * XREFs of ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x1804A88E4
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804A8A38 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_IsInBoxRegItems(
        CDesktopBrowser *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  v4 = 0;
  if ( (unsigned int)GUIDFromStringW(a2 + 2, &v11) )
  {
    v5 = *(_QWORD *)&CLSID_RecycleBin.Data1 - v11;
    if ( *(_QWORD *)&CLSID_RecycleBin.Data1 == v11 )
      v5 = *(_QWORD *)CLSID_RecycleBin.Data4 - v12;
    if ( !v5 )
    {
      *a3 |= 1u;
      return 1;
    }
    v6 = *(_QWORD *)&CLSID_MyComputer.Data1 - v11;
    if ( *(_QWORD *)&CLSID_MyComputer.Data1 == v11 )
      v6 = *(_QWORD *)CLSID_MyComputer.Data4 - v12;
    if ( !v6 )
    {
      *a3 |= 8u;
      return 1;
    }
    v7 = *(_QWORD *)&CLSID_UsersFilesFolder.Data1 - v11;
    if ( *(_QWORD *)&CLSID_UsersFilesFolder.Data1 == v11 )
      v7 = *(_QWORD *)CLSID_UsersFilesFolder.Data4 - v12;
    if ( !v7 )
    {
      *a3 |= 2u;
      return 1;
    }
    v8 = *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 - v11;
    if ( *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 == v11 )
      v8 = *(_QWORD *)CLSID_NetworkExplorerFolder.Data4 - v12;
    if ( !v8 )
    {
      *a3 |= 4u;
      return 1;
    }
    v9 = *(_QWORD *)&CLSID_ControlPanelRecent.Data1 - v11;
    if ( *(_QWORD *)&CLSID_ControlPanelRecent.Data1 == v11 )
      v9 = *(_QWORD *)CLSID_ControlPanelRecent.Data4 - v12;
    if ( !v9 )
    {
      *a3 |= 0x10u;
      return 1;
    }
  }
  return v4;
}
