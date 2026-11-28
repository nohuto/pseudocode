/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x18008AE4C
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18009D788 (-Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18009E040 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = DUI_CreateElementFromResource(this, 52LL, L"ProperTree", this, 0LL);
  if ( (int)result >= 0 )
    return DUI_CreateElementFromResource(v3, 52LL, L"ProperTreeInner", this, 0LL);
  return result;
}
