/*
 * XREFs of ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802CB76C
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C5DB0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x1802C62F0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x1802C70C8 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x1802C8ED0 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802C9EAC (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CA964 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CAB90 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802CAD10 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x1802CB104 (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802CB508 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802CB8B8 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1802CBA30 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BCE74 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_UpdateCurrentText(CMVPEditControl *this)
{
  int v2; // edi
  unsigned int v3; // eax
  void *v4; // rcx
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = GetWindowTextLengthW(*((HWND *)this + 44)) + 1;
  if ( v3 <= *((_DWORD *)this + 158) )
    goto LABEL_4;
  v5 = v3 + 64;
  v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, v3 + 64, &v7);
  if ( v2 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 78));
    *((_QWORD *)this + 78) = v7;
    *((_DWORD *)this + 158) = v5;
LABEL_4:
    GetWindowTextW(*((HWND *)this + 44), *((LPWSTR *)this + 78), *((_DWORD *)this + 158));
  }
  return (unsigned int)v2;
}
