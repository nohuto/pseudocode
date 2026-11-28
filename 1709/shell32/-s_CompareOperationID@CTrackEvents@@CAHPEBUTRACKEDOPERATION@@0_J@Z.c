/*
 * XREFs of ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z @ 0x1800F9DE4
 * Callers:
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z @ 0x1800F9D74 (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTrackEvents::s_CompareOperationID(LPCWSTR *a1, const WCHAR **a2)
{
  const WCHAR *v2; // rdx

  v2 = *a2;
  if ( *a1 == v2 )
    return 0;
  else
    return StrCmpICW(*a1, v2);
}
