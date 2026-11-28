/*
 * XREFs of ?GetFacilityToModuleMappings@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJPEAPEAUSFacilityToModule@@PEAI@Z @ 0x18003CDB0
 * Callers:
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C594 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings(_QWORD *a1, _DWORD *a2)
{
  if ( (`CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::`local static guard' & 1) == 0 )
  {
    dword_1803A7CA0 = 10;
    `CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::`local static guard' |= 1u;
    `CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::FacilityModuleMap = 12;
    qword_1803A7BE8 = (__int64)L"winhttp.dll";
    dword_1803A7BF0 = 12;
    qword_1803A7BF8 = (__int64)L"urlmon.dll";
    qword_1803A7C18 = (__int64)L"msxml6r.dll";
    qword_1803A7C28 = (__int64)L"SLC.dll";
    qword_1803A7C38 = (__int64)L"sppcext.dll";
    qword_1803A7C48 = (__int64)L"MSDAERR.dll";
    qword_1803A7C68 = (__int64)L"wbemcore.dll";
    qword_1803A7C78 = (__int64)L"wbemcntl.dll";
    qword_1803A7C88 = (__int64)L"wmiutils.dll";
    qword_1803A7C98 = (__int64)L"wininet.dll";
    qword_1803A7CA8 = (__int64)L"MSADER15.dll";
    dword_1803A7C00 = 12;
    dword_1803A7C10 = 12;
    qword_1803A7CB8 = (__int64)L"MQUTIL.dll";
    qword_1803A7C08 = (__int64)L"metadata.dll";
    dword_1803A7C20 = 4;
    dword_1803A7C30 = 4;
    dword_1803A7C40 = 4;
    dword_1803A7C50 = 4;
    qword_1803A7C58 = (__int64)L"metadata.dll";
    dword_1803A7C60 = 4;
    dword_1803A7C70 = 4;
    dword_1803A7C80 = 4;
    dword_1803A7C90 = 4;
    dword_1803A7CB0 = 14;
  }
  *a2 = 14;
  *a1 = &`CSLCErrorTraitsT<CEmptyType>::GetFacilityToModuleMappings'::`2'::FacilityModuleMap;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
