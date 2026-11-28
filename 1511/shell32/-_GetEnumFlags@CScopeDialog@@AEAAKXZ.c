/*
 * XREFs of ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x1803ABF30
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1803AC4B8 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 */

__int64 __fastcall CScopeDialog::_GetEnumFlags(CScopeDialog *this)
{
  unsigned int v1; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&v3, 0, sizeof(v3));
  SHGetSetSettings(&v3, 1u, 0);
  if ( (*(_BYTE *)&v3 & 1) != 0 )
    return 128;
  return v1;
}
