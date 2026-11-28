/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x18040CD50
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18009C134 (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18011AEB4 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  struct DirectUI::DUIXmlParser *v3; // rcx
  __int64 v5; // [rsp+28h] [rbp-40h]
  struct DirectUI::Element *v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(this) )
    return (unsigned int)DUI_CreateElementFromResource(v3, 0x21u, L"InfoPane", this, 0LL, v5, &v6);
  return v2;
}
