/*
 * XREFs of ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18009D1C0
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x18009B4E8 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18009B778 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18009CC7C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800FDF70 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x180296220 (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<_GUID>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
