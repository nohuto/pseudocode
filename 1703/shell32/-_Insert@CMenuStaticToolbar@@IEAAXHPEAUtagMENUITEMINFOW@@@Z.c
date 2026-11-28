/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18002FC88
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18002F4C8 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x1804AB6B0 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AC4C0 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18002F6E8 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18019B91C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, unsigned __int64 a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r12
  _QWORD *v6; // rsi
  int v7; // eax
  char v8; // dl
  char v9; // r15
  int v10; // eax
  int v11; // ebx
  char v12; // al
  ULONG_PTR dwItemData; // rax
  HWND v14; // rcx
  unsigned int v15; // edx
  int v16; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v18; // [rsp+48h] [rbp-28h]
  char v19; // [rsp+49h] [rbp-27h]
  _QWORD *v20; // [rsp+50h] [rbp-20h]
  ULONG_PTR v21; // [rsp+58h] [rbp-18h]

  v4 = (int)a2;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10, a2);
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
    v8 = 8;
    v16 = 0;
    if ( a3->hSubMenu )
    {
      v7 = 8;
      v16 = 8;
    }
    if ( (a3->fState & 8) != 0 )
    {
      v7 |= 0x20u;
      v16 = v7;
    }
    if ( (a3->fState & 3) != 0 )
      v16 = v7 | 0x100;
    if ( (a3->fType & 0x800) != 0 )
      v8 = 9;
    v9 = v8 | 0x10;
    if ( (*((_DWORD *)this + 30) & 2) != 0 )
      v9 = v8;
    v10 = CMenuStaticToolbar::CallCB(this, a3->wID, 5u);
    v11 = 0;
    *((_DWORD *)v6 + 2) = v16;
    if ( v10 )
      v11 = -1;
    memset_0(&lParam, 0, 0x20uLL);
    HIDWORD(lParam) = a3->wID;
    LODWORD(lParam) = v11;
    v12 = 0;
    v20 = v6;
    if ( (v16 & 0x80u) != 0 )
      v12 = 8;
    v18 = v12;
    if ( (v16 & 0x100) == 0 )
      v18 = v12 | 4;
    v19 = v9;
    if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
      v19 = v9 | 0x20;
    if ( (a3->fType & 0x100) != 0 )
      dwItemData = a3->dwItemData;
    else
      dwItemData = (ULONG_PTR)a3->dwTypeData;
    v14 = (HWND)*((_QWORD *)this + 2);
    v21 = dwItemData;
    if ( !SendMessageW(v14, 0x443u, v4, (LPARAM)&lParam) )
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'((CMenuStaticToolbar::CMenuStaticData *)v6, v15);
  }
}
