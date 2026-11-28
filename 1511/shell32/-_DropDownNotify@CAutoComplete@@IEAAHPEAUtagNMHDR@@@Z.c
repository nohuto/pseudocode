/*
 * XREFs of ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x180137254
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801375DC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x180138100 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x180138880 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x180381FF0 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_DropDownNotify(CAutoComplete *this, struct tagNMHDR *a2)
{
  UINT code; // eax
  int v5; // eax
  __int64 v6; // rsi
  int v7; // eax
  HWND v8; // rcx
  int v9; // eax
  HWND v10; // rcx
  WPARAM v11; // rbx
  LPARAM lParam[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h]
  int v15; // [rsp+60h] [rbp-A0h]
  WCHAR String[2088]; // [rsp+B0h] [rbp-50h] BYREF

  code = a2->code;
  if ( code == -177 )
  {
    if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
      CAutoComplete::_GetItem(this, HIDWORD(a2[1].hwndFrom), (unsigned __int16 *)a2[2].hwndFrom, a2[2].idFrom, 1);
    return 0LL;
  }
  if ( code != -121 )
  {
    if ( code == -114 )
    {
      CAutoComplete::_GetItem(this, (int)a2[1].hwndFrom, String, 2084, 0);
      v6 = *((_QWORD *)this + 171);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*((_QWORD *)this + 171));
      CAutoComplete::_SetEditText(this, String);
      v7 = lstrlenW(String);
      SendMessageW(*((HWND *)this + 140), 0xB1u, v7, v7);
      *((_DWORD *)this + 311) &= ~8u;
      CAutoComplete::_HideDropDown(this);
      if ( !SendMessageW(*((HWND *)this + 140), *((_DWORD *)this + 336), 0LL, (LPARAM)String) )
      {
        SendMessageW(*((HWND *)this + 140), 0x100u, 0xDuLL, 0LL);
        SendMessageW(*((HWND *)this + 140), 0x101u, 0xDuLL, 0LL);
      }
    }
    else if ( code == -101 )
    {
      if ( (*((_BYTE *)this + 1316) & 4) == 0 && (a2[1].code & 8) != 0 && (a2[1].idFrom & 3) != 0 )
      {
        CAutoComplete::_GetItem(this, (int)a2[1].hwndFrom, String, 2084, 0);
        CAutoComplete::_SetEditText(this, String);
        v5 = lstrlenW(String);
        SendMessageW(*((HWND *)this + 140), 0xB1u, v5, v5);
      }
      PostMessageW(*((HWND *)this + 159), 0x8191u, 0LL, 0LL);
    }
    return 0LL;
  }
  v8 = (HWND)*((_QWORD *)this + 160);
  lParam[0] = *(_QWORD *)(&a2[1].code + 1);
  v9 = SendMessageW(v8, 0x1012u, 0LL, (LPARAM)lParam);
  if ( v9 != -1 )
  {
    v10 = (HWND)*((_QWORD *)this + 160);
    *((_DWORD *)this + 329) |= 4u;
    v11 = v9;
    v15 = 15;
    v14 = 3;
    SendMessageW(v10, 0x102Bu, v9, (LPARAM)&v13);
    SendMessageW(*((HWND *)this + 160), 0x1013u, v11, 0LL);
    *((_DWORD *)this + 329) &= ~4u;
  }
  return 1LL;
}
