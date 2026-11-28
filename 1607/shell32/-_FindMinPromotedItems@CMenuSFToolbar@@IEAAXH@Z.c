/*
 * XREFs of ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x180525094
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x1805266FC (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180527050 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18051714C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180518E94 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051ED98 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180522930 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

void __fastcall CMenuSFToolbar::_FindMinPromotedItems(HWND *this, int a2)
{
  int v4; // ebp
  int v5; // r14d
  unsigned int ButtonCmd; // eax
  struct IBDATA *v7; // rax
  IBDATA *v8; // rbx
  __int64 v9; // rax
  int v10; // edi
  const struct _ITEMID_CHILD *v11; // rdx

  v4 = 0;
  v5 = SendMessageW(this[49], 0x418u, 0LL, 0LL);
  if ( v5 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(this[30], v4);
      if ( ButtonCmd != *((_DWORD *)this + 109) && ButtonCmd != *((_DWORD *)this + 134) )
      {
        v7 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
        v8 = v7;
        if ( v7 )
        {
          v9 = *((_QWORD *)v7 + 3);
          if ( a2 )
          {
            *(_DWORD *)(v9 + 16) = *((_DWORD *)v8 + 3);
          }
          else
          {
            v10 = *((_DWORD *)v8 + 3);
            if ( (*(_DWORD *)(v9 + 16) & 0x400) != 0 )
            {
              v10 |= 0x400u;
            }
            else if ( (v10 & 8) == 0 )
            {
              if ( v9 )
                v11 = *(const struct _ITEMID_CHILD **)v9;
              else
                v11 = 0LL;
              CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, v11, 0x12u, 0LL, 0LL);
              v10 &= ~0x400u;
            }
            *((_DWORD *)v8 + 3) = v10;
          }
          IBDATA::Release(v8);
        }
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
}
