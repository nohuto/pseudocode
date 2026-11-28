/*
 * XREFs of ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800BC304
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B0250 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800BC3C8 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C60D4 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800BC960 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 */

int __fastcall ClearAdapterInfo(HDSA *a1, char a2)
{
  int i; // edi
  HDSA v5; // rax
  int v6; // r8d
  struct _DSA **ItemPtr; // rax
  struct _DSA **v8; // rbx
  struct _DSA *v9; // rcx
  struct _DSA *v10; // rcx
  struct _DSA *v11; // rcx
  struct _DSA *v12; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    v6 = *a1 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (struct _DSA **)g_pfn_DSA_GetItemPtr(*a1, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      v9 = ItemPtr[1];
      if ( v9 )
        DSA_DeleteAllItems(v9);
      v10 = v8[2];
      if ( v10 )
        DSA_DeleteAllItems(v10);
      if ( a2 )
      {
        v11 = v8[1];
        if ( v11 )
        {
          DSA_Destroy(v11);
          v8[1] = 0LL;
        }
        v12 = v8[2];
        if ( v12 )
        {
          DSA_Destroy(v12);
          v8[2] = 0LL;
        }
      }
      *((_DWORD *)v8 + 6) = 0;
      *((_BYTE *)v8 + 28) = 0;
    }
  }
  if ( a2 && v5 )
  {
    LODWORD(v5) = DSA_Destroy(*a1);
    *a1 = 0LL;
  }
  return (int)v5;
}
