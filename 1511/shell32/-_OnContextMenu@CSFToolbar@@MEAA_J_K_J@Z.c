/*
 * XREFs of ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180549750
 * Callers:
 *     ?_OnContextMenu@CISFBand@@MEAA_J_K_J@Z @ 0x180542850 (-_OnContextMenu@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1805572F0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1805169C4 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x1805482AC (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180549554 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x1805495A0 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnContextMenu(CSFToolbar *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r12
  LPARAM *p_lParam; // r13
  HWND v7; // rdx
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // r14d
  unsigned int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 *v14; // r15
  HWND v15; // rdx
  __int64 v16; // rdi
  struct tagPOINT v18; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT lParam; // [rsp+58h] [rbp-28h] BYREF
  LONG v22; // [rsp+64h] [rbp-1Ch]
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v18 = 0LL;
  v4 = 0LL;
  p_lParam = 0LL;
  if ( GetWindowRect(*((HWND *)this + 30), &Rect) )
  {
    v18.x = Rect.left;
    v18.y = Rect.top;
  }
  if ( a3 == -1 )
  {
    v9 = SendMessageW(*((HWND *)this + 30), 0x447u, 0LL, 0LL);
    v8 = v9;
    if ( v9 >= 0 )
    {
      SendMessageW(*((HWND *)this + 30), 0x41Du, v9, (LPARAM)&lParam);
      MapWindowPoints(*((HWND *)this + 30), 0LL, &lParam, 2u);
      p_lParam = (LPARAM *)&lParam;
      v18.x = lParam.x;
      v18.y = v22;
    }
  }
  else
  {
    v7 = (HWND)*((_QWORD *)this + 30);
    v18.x = (__int16)a3;
    v18.y = SWORD1(a3);
    Points = v18;
    MapWindowPoints(0LL, v7, &Points, 1u);
    v8 = SendMessageW(*((HWND *)this + 30), 0x445u, 0LL, (LPARAM)&Points);
  }
  punk = 0LL;
  v10 = -1;
  if ( v8 < 0 )
  {
    (*(void (__fastcall **)(CSFToolbar *, IUnknown **))(*(_QWORD *)this + 432LL))(this, &punk);
  }
  else
  {
    v11 = CSFToolbar::_IndexToID((HWND *)this, v8);
    v10 = v11;
    if ( v11 != -1 )
    {
      Points = (tagPOINT)CSFToolbar::_IDToPidl(this, v11, 0LL);
      if ( Points )
      {
        v12 = **((_QWORD **)this + 27);
        v13 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, tagPOINT *, GUID *, _QWORD, IUnknown **))(v12 + 80))(
               *((_QWORD *)this + 27),
               v13,
               1LL,
               &Points,
               &GUID_000214e4_0000_0000_c000_000000000046,
               0LL,
               &punk) >= 0 )
          (*(void (__fastcall **)(CSFToolbar *, IUnknown **, tagPOINT))(*(_QWORD *)this + 424LL))(this, &punk, Points);
        CoTaskMemFree(*(LPVOID *)&Points);
      }
    }
  }
  if ( punk )
  {
    IUnknown_SetSite(punk, (IUnknown *)this + 21);
    v14 = (__int64 *)((char *)this + 312);
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punk->lpVtbl->QueryInterface)(
      punk,
      &GUID_000214f4_0000_0000_c000_000000000046,
      (char *)this + 312);
    if ( v10 != -1 )
      SendMessageW(*((HWND *)this + 30), 0x406u, v10, 1LL);
    v4 = CSFToolbar::_DoContextMenu(this, (struct IContextMenu *)punk, &v18, v10, (const struct tagRECT *)p_lParam);
    IUnknown_SetSite(punk, 0LL);
    if ( v10 != -1 )
      SendMessageW(*((HWND *)this + 30), 0x406u, v10, 0LL);
    if ( v4 )
    {
      v15 = (HWND)*((_QWORD *)this + 30);
      if ( v15 )
      {
        if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), v15);
      }
    }
    v16 = *v14;
    *v14 = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v4;
}
