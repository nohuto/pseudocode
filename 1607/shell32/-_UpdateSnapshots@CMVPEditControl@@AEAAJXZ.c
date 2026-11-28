/*
 * XREFs of ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x180362C08
 * Callers:
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18035DFE8 (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18036002C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180361064 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180361B48 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18035ECC4 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateSnapshots(CMVPEditControl *this)
{
  void **v1; // r14
  unsigned int v3; // edi
  void *v4; // rcx
  int v5; // esi

  v1 = (void **)((char *)this + 584);
  CoTaskMemFree(*((LPVOID *)this + 73));
  CMVPEditControl::_GetCharacterSelRange((HWND *)this, (struct _charrange *)this + 74);
  v3 = GetWindowTextLengthW(*((HWND *)this + 44)) + 1;
  v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, v3, v1);
  if ( v5 >= 0 )
    GetWindowTextW(*((HWND *)this + 44), (LPWSTR)*v1, v3);
  return (unsigned int)v5;
}
