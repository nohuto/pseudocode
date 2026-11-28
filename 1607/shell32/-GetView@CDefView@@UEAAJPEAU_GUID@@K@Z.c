/*
 * XREFs of ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x1800B6B70
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetView(struct IViewSettings **this, struct _GUID *a2, int a3)
{
  __int64 result; // rax
  int v5; // edx
  int ViewMode; // ecx

  result = 0LL;
  if ( a3 >= 0 )
  {
    v5 = a3;
    if ( (unsigned int)a3 > 8 )
      v5 = 8;
    ViewMode = v5 + 1;
    if ( (unsigned int)(v5 + 1) <= 8 )
      return SVIDFromViewMode(ViewMode, a2);
    if ( v5 == a3 )
    {
      *a2 = (struct _GUID)VID_DefaultView;
      return result;
    }
    return 2147942487LL;
  }
  if ( a3 != -2 )
  {
    if ( a3 == -1 )
    {
      ViewMode = IViewSettings_GetViewMode(this[163]);
      return SVIDFromViewMode(ViewMode, a2);
    }
    return 2147942487LL;
  }
  *a2 = (struct _GUID)VID_DefaultView;
  return result;
}
