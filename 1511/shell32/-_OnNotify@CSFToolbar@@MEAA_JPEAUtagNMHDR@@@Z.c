/*
 * XREFs of ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18054A5B0
 * Callers:
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180542B90 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180557970 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180549554 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x18054A410 (-_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18054B4BC (-GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

LRESULT __fastcall CSFToolbar::_OnNotify(CSFToolbar *this, LPARAM lParam)
{
  __int64 v3; // rbp
  int v4; // ecx
  HWND v7; // rbx
  __int64 MessagePos; // rdi
  unsigned int v9; // r15d
  unsigned int v10; // ebx
  ITEMIDLIST *v11; // r14
  HWND v12; // rcx
  LPARAM lParama[5]; // [rsp+30h] [rbp-68h] BYREF
  int v14; // [rsp+58h] [rbp-40h]

  v3 = 0LL;
  v4 = *(_DWORD *)(lParam + 16);
  if ( (unsigned int)(v4 + 950) <= 0x32 )
    return SendMessageW(*((HWND *)this + 30), 0x4Eu, 0LL, lParam);
  switch ( v4 )
  {
    case -719:
      v9 = *(_DWORD *)(lParam + 36);
      v10 = *((_BYTE *)this + 368) & 1 | 2;
      v11 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, v9, 0LL);
      if ( !GetMenubandInfoTipEx(
              *((struct IShellFolder **)this + 27),
              v10,
              (const struct _ITEMID_CHILD *)v11,
              *(unsigned __int16 **)(lParam + 24),
              *(_DWORD *)(lParam + 32)) )
      {
        v12 = (HWND)*((_QWORD *)this + 30);
        lParama[4] = *(_QWORD *)(lParam + 24);
        v14 = *(_DWORD *)(lParam + 32);
        lParama[0] = 0x200000030LL;
        LOBYTE(v3) = (unsigned int)SendMessageW(v12, 0x43Fu, v9, (LPARAM)lParama) != -1;
      }
      CoTaskMemFree(v11);
      break;
    case -717:
    case -716:
      CSFToolbar::_OnGetDispInfo(this, (struct tagNMHDR *)lParam);
      break;
    case -714:
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, _QWORD))(*(_QWORD *)this + 184LL))(
        this,
        *(unsigned int *)(lParam + 24),
        0LL);
      return 1LL;
    case -713:
      (*(void (__fastcall **)(CSFToolbar *, LPARAM))(*(_QWORD *)this + 160LL))(this, lParam);
      break;
    case -19:
      (*(void (__fastcall **)(CSFToolbar *, LPARAM))(*(_QWORD *)this + 192LL))(this, lParam);
      break;
    case -12:
      return (*(__int64 (__fastcall **)(CSFToolbar *, LPARAM))(*(_QWORD *)this + 176LL))(this, lParam);
    case -5:
      v7 = *(HWND *)this;
      MessagePos = GetMessagePos();
      return (*((__int64 (__fastcall **)(CSFToolbar *, _QWORD, __int64))v7 + 35))(this, 0LL, MessagePos);
  }
  return v3;
}
