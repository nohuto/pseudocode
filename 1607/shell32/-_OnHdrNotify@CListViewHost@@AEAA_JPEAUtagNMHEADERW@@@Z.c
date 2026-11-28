/*
 * XREFs of ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18002239C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x180022428 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180446AD8 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180446B88 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180446F2C (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CListViewHost::_OnHdrNotify(CListViewHost *this, struct tagNMHEADERW *a2)
{
  UINT code; // eax
  __int64 v3; // rbp
  DWORD MessagePos; // eax
  __int64 v8; // rbx
  unsigned int v9; // eax
  struct tagPOINT v10; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v11[24]; // [rsp+38h] [rbp-40h] BYREF

  code = a2->hdr.code;
  v3 = 0LL;
  switch ( code )
  {
    case 0xFFFFFEBF:
      if ( *((_DWORD *)this + 90) == 4 && (a2->pitem->mask & 1) != 0 )
      {
        v8 = **((_QWORD **)this + 46);
        v9 = CListViewHost::_ColumnIndexToOrder(this, a2->iItem);
        if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(v8 + 208))(*((_QWORD *)this + 46), 1LL, v9, v11) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 46) + 168LL))(
            *((_QWORD *)this + 46),
            0LL,
            v11,
            (unsigned int)a2->pitem->cxy);
      }
      break;
    case 0xFFFFFEC3:
      if ( a2->iButton == 40 )
      {
        CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iItem, 0LL);
      }
      else if ( a2->iButton == 13 || a2->iButton == 32 )
      {
        CListViewHost::_DoColumnClicked(this, a2->iItem);
      }
      break;
    case 0xFFFFFEC9:
      PostMessageW(*((HWND *)this + 32), 0x4A9u, 0LL, 0LL);
      break;
    case 0xFFFFFFFB:
      MessagePos = GetMessagePos();
      v10.x = (__int16)MessagePos;
      v10.y = SHIWORD(MessagePos);
      CListViewHost::_DoColumnsMenu(this, &v10);
      return 1LL;
  }
  return v3;
}
