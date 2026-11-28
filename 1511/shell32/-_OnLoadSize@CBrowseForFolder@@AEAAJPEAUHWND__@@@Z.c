/*
 * XREFs of ?_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802919A0
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180291558 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x180292578 (-_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnLoadSize(CBrowseForFolder *this, HWND a2)
{
  unsigned int v4; // ebx
  HMONITOR v5; // rdi
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  bool v8; // cf
  unsigned int pvData; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-3Ch] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-38h] BYREF
  DWORD v13; // [rsp+3Ch] [rbp-34h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  v4 = 1;
  pcbData = 4;
  v13 = 4;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Width",
          0LL,
          &pvData,
          &pcbData)
    && !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"Browse For Folder Height",
          0LL,
          &v11,
          &v13) )
  {
    v5 = MonitorFromWindow(a2, 2u);
    if ( v5 )
    {
      mi.rcMonitor.left = 0;
      mi.cbSize = 40;
      memset_0(&mi.rcMonitor.top, 0, 0x20uLL);
      GetMonitorInfoW(v5, &mi);
      v6 = pvData;
      if ( pvData < mi.rcWork.right - mi.rcWork.left )
      {
        v7 = v11;
        if ( v11 < mi.rcWork.bottom - mi.rcWork.top )
        {
          if ( pvData < *((_DWORD *)this + 27) )
            v6 = *((_DWORD *)this + 27);
          v8 = v11 < *((_DWORD *)this + 28);
          pvData = v6;
          if ( v8 )
            v7 = *((_DWORD *)this + 28);
          v11 = v7;
          return (unsigned int)CBrowseForFolder::_SetDialogSize(this, a2, v6, v7);
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
