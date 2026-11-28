/*
 * XREFs of SVIDFromViewMode @ 0x180076210
 * Callers:
 *     ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800557E0 (-GetView@CDefView@@UEAAJPEAU_GUID@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SVIDFromViewMode(int a1, GUID *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  GUID v9; // xmm0

  v2 = a1 - 1;
  if ( !v2 )
  {
LABEL_11:
    v9 = VID_LargeIcons;
    goto LABEL_10;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v9 = VID_SmallIcons;
    goto LABEL_10;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v9 = VID_List;
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = VID_Details;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = VID_Thumbnails;
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = VID_Tile;
    goto LABEL_10;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v9 = VID_Content;
      goto LABEL_10;
    }
    goto LABEL_11;
  }
  v9 = VID_ThumbStrip;
LABEL_10:
  *a2 = v9;
  return 0LL;
}
