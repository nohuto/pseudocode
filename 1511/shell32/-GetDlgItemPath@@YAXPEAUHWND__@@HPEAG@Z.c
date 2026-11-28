/*
 * XREFs of ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x18046BFB4
 * Callers:
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046CF94 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x18046D598 (_SaveLinkWithElevation.c)
 * Callees:
 *     <none>
 */

void __fastcall GetDlgItemPath(HWND a1, __int64 a2, unsigned __int16 *a3)
{
  GetDlgItemTextW(a1, 12290, a3, 260);
  PathRemoveBlanksW(a3);
  PathUnquoteSpacesW(a3);
}
