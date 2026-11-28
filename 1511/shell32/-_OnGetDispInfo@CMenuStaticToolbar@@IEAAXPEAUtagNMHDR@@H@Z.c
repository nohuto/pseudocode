/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x18055A778
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18011F3D0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18011F798 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMenuStaticToolbar::_OnGetDispInfo(CMenuStaticToolbar *this, struct tagNMHDR *a2)
{
  int hwndFrom_high; // edx
  int v4; // eax
  UINT v5; // ecx
  HWND hwndFrom; // rax
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF

  if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      hwndFrom_high = HIDWORD(a2[1].hwndFrom);
      v7[0] = 4;
      v4 = CMenuStaticToolbar::CallCB(this, hwndFrom_high, 5u, 0LL, (__int64)v7);
      v5 = -1;
      if ( !v4 )
        v5 = v7[3];
      a2[1].code = v5;
    }
    else
    {
      a2[1].code = -1;
    }
  }
  if ( ((__int64)a2[1].hwndFrom & 2) != 0 )
  {
    hwndFrom = a2[2].hwndFrom;
    if ( hwndFrom )
      *(_WORD *)hwndFrom = 0;
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
