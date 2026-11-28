/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x18009FEC8
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18011A260 (-Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18011AEB4 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = DUI_CreateElementFromResource(this, 52LL, L"ProperTree", this);
  if ( (int)result >= 0 )
    return DUI_CreateElementFromResource(v3, 52LL, L"ProperTreeInner", this);
  return result;
}
