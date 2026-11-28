/*
 * XREFs of ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ @ 0x1803CDBD0
 * Callers:
 *     ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z @ 0x1803CDCF0 (--_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(
        CAppSuggestedLocationsIconHandler *this)
{
  *(_QWORD *)this = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
}
