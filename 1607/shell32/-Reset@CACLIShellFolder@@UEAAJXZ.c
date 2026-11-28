/*
 * XREFs of ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1801469B0
 * Callers:
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180145E20 (-Reset@CACLMulti@@UEAAJXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014613C (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1801466A8 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CACLIShellFolder::Reset(CACLIShellFolder *this)
{
  unsigned int v2; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 156) = 0;
  *((_DWORD *)this + 159) = 0;
  *(_DWORD *)&v4 &= ~1u;
  v2 = CACLIShellFolder::_Init(this);
  SHGetSetSettings(&v4, 1u, 0);
  *((_DWORD *)this + 158) = *(_BYTE *)&v4 & 1;
  CACLIShellFolder::_SetLocation(this, 0LL);
  return v2;
}
