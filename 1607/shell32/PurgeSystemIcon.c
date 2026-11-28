/*
 * XREFs of PurgeSystemIcon @ 0x18013D720
 * Callers:
 *     _IconEvent @ 0x1800E1FD0 (_IconEvent.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802DD0CC (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18030C9F0 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x18008E56C (-IsExemptFromPurging@@YAHH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
