/*
 * XREFs of ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z @ 0x1804A338C
 * Callers:
 *     ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z @ 0x1804A308C (-Search@-$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CControlPanelTypeAhead::s_DSA_FindAppletElement(
        const struct APPLETELEMENT *a1,
        const struct APPLETELEMENT *a2,
        __int64 a3)
{
  return *((_QWORD *)a2 + 65) != a3;
}
