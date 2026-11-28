/*
 * XREFs of ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x1804AC680
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18002F6E8 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1804AB854 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_SendMenuNotification(LPARAM *this, int a2, int a3)
{
  LPARAM v4; // rbx
  unsigned __int16 v7; // di
  struct CMenuStaticToolbar::CMenuStaticData *v8; // rax
  int v9; // eax

  v4 = 0LL;
  if ( (unsigned int)CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 0xBu) == 1 )
  {
    v7 = -1;
    v8 = CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
    if ( v8 )
      v9 = *((_DWORD *)v8 + 2);
    else
      LOBYTE(v9) = 0;
    if ( (v9 & 8) != 0 )
      v7 = 16;
    if ( !a3 )
    {
      v4 = this[40];
      v7 = 128;
    }
    PostMessageW(
      *(HWND *)(*(_QWORD *)(this[5] + 272) + 32LL),
      0x11Fu,
      (unsigned __int16)a2 | ((unsigned __int64)v7 << 16),
      v4);
  }
}
