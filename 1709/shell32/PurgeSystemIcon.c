/*
 * XREFs of PurgeSystemIcon @ 0x1800FD4CC
 * Callers:
 *     _IconEvent @ 0x180034120 (_IconEvent.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802306B4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18025DD30 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x180096588 (-IsExemptFromPurging@@YAHH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx

  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1, v2);
}
