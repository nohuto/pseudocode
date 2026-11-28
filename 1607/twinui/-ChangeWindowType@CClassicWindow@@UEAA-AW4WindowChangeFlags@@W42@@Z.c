/*
 * XREFs of ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z @ 0x1800F18F0
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 * Callees:
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z @ 0x1800F1A10 (-SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z.c)
 */

__int64 __fastcall CClassicWindow::ChangeWindowType(CClassicWindow *a1, __int16 a2)
{
  int v2; // esi
  int v5; // r8d
  unsigned int v6; // ebx
  char v7; // dl
  char v8; // r9
  char v9; // dl
  char v10; // al
  char v11; // r8
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax

  v2 = *((_DWORD *)a1 + 18);
  if ( (a2 & 1) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 4u;
  }
  else if ( (a2 & 2) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~4u;
    CClassicWindow::SetOwner(a1, 0LL);
  }
  if ( (a2 & 4) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 1u;
    *((_DWORD *)a1 + 18) &= ~2u;
  }
  else if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~1u;
  }
  if ( (a2 & 0x20) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 2u;
  }
  else if ( (a2 & 0x40) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~2u;
  }
  if ( (a2 & 0x200) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 8u;
  }
  else if ( (a2 & 0x400) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~8u;
  }
  v5 = *((_DWORD *)a1 + 18);
  v6 = a2 & 0x10;
  v7 = v2 ^ v5;
  if ( (((unsigned __int8)v2 ^ *((_BYTE *)a1 + 72)) & 4) != 0 )
    v6 |= 2 - ((v5 & 4) != 0);
  if ( (v7 & 1) != 0 )
  {
    v13 = 8;
    if ( (v5 & 1) != 0 )
      v13 = 4;
    v6 |= v13;
  }
  if ( (v7 & 2) != 0 )
  {
    v14 = 64;
    if ( (v5 & 2) != 0 )
      v14 = 32;
    v6 |= v14;
  }
  v8 = (v5 & 3) != 0 && (v5 & 8) == 0 || (v5 & 5) != 0;
  v9 = 1;
  v10 = (v2 & 3) != 0 && (v2 & 8) == 0 || (v2 & 5) != 0;
  if ( v10 != v8 )
  {
    v15 = 256;
    if ( v8 )
      v15 = 128;
    v6 |= v15;
  }
  v11 = (v5 & 3) != 0 && (v5 & 8) == 0;
  if ( (v2 & 3) == 0 || (v2 & 8) != 0 )
    v9 = 0;
  if ( v9 == v11 )
    return v6;
  v16 = 4096;
  if ( v11 )
    v16 = 2048;
  return v6 | v16;
}
