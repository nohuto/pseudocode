/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18002975C
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180029044 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x1804AD900 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AE450 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180029340 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180029BB8 (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, int a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r12
  _QWORD *v6; // rsi
  int v7; // eax
  char v8; // r15
  int v9; // eax
  int v10; // ebx
  char v11; // al
  ULONG_PTR dwItemData; // rax
  HWND v13; // rcx
  unsigned int v14; // edx
  int v15; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v17; // [rsp+48h] [rbp-28h]
  char v18; // [rsp+49h] [rbp-27h]
  _QWORD *v19; // [rsp+50h] [rbp-20h]
  ULONG_PTR v20; // [rsp+58h] [rbp-18h]

  v4 = a2;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = 0;
    v15 = 0;
    if ( a3->hSubMenu )
    {
      v7 = 8;
      v15 = 8;
    }
    if ( (a3->fState & 8) != 0 )
    {
      v7 |= 0x20u;
      v15 = v7;
    }
    if ( (a3->fState & 3) != 0 )
      v15 = v7 | 0x100;
    v8 = (((a3->fType & 0x800) != 0) + 8) | 0x10;
    if ( (*((_DWORD *)this + 30) & 2) != 0 )
      v8 = ((a3->fType & 0x800) != 0) + 8;
    v9 = CMenuStaticToolbar::CallCB(this, a3->wID, 5u);
    v10 = 0;
    *((_DWORD *)v6 + 2) = v15;
    if ( v9 )
      v10 = -1;
    memset_0(&lParam, 0, 0x20uLL);
    HIDWORD(lParam) = a3->wID;
    LODWORD(lParam) = v10;
    v11 = 0;
    v19 = v6;
    if ( (v15 & 0x80u) != 0 )
      v11 = 8;
    v17 = v11;
    if ( (v15 & 0x100) == 0 )
      v17 = v11 | 4;
    v18 = v8;
    if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
      v18 = v8 | 0x20;
    if ( (a3->fType & 0x100) != 0 )
      dwItemData = a3->dwItemData;
    else
      dwItemData = (ULONG_PTR)a3->dwTypeData;
    v13 = (HWND)*((_QWORD *)this + 2);
    v20 = dwItemData;
    if ( !SendMessageW(v13, 0x443u, v4, (LPARAM)&lParam) )
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'((CMenuStaticToolbar::CMenuStaticData *)v6, v14);
  }
}
