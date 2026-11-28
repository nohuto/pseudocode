/*
 * XREFs of ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x1800DB628
 * Callers:
 *     ?_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800DECCC (-_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18027BAF4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     ?LUIDCompare@@YAHAEBU_LUID@@0@Z @ 0x18003F824 (-LUIDCompare@@YAHAEBU_LUID@@0@Z.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<_AdapterInfo>::Search(HDSA *a1, const struct _LUID *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  const struct _LUID *ItemPtr; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*a1, v5);
    if ( !(unsigned int)LUIDCompare(a2, ItemPtr) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
