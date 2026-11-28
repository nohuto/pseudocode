/*
 * XREFs of PurgeSystemIcon @ 0x1801519D4
 * Callers:
 *     _IconEvent @ 0x1800C91E0 (_IconEvent.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18027CFD0 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x1802C1120 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x1800B3B6C (-IsExemptFromPurging@@YAHH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
