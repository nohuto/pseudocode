/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x180112A2C
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18008C65C (-Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180047F38 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  __int64 result; // rax
  DirectUI::DUIXmlParser *v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+28h] [rbp-40h]
  struct DirectUI::Element *v6; // [rsp+50h] [rbp-18h] BYREF

  result = DUI_CreateElementFromResource(this, 52LL, L"ProperTree", this, 0LL, v4, &v6);
  if ( (int)result >= 0 )
    return DUI_CreateElementFromResource(v3, 52LL, L"ProperTreeInner", this, 0LL, v5, &v6);
  return result;
}
