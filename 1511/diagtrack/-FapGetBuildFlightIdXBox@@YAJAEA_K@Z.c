/*
 * XREFs of ?FapGetBuildFlightIdXBox@@YAJAEA_K@Z @ 0x180102064
 * Callers:
 *     ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10 (-FapGetBuildFlightIdCustom@@YAJAEA_K@Z.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180005EA4 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FapComponentStringToFlightId@@YAJPEBGAEA_K@Z @ 0x180100AC4 (-FapComponentStringToFlightId@@YAJPEBGAEA_K@Z.c)
 */

__int64 __fastcall FapGetBuildFlightIdXBox(unsigned __int64 *a1, HKEY a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int16 *v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(v6, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(
         (__int64)v6,
         a2,
         (const WCHAR *)L"XBOX\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
         (__int64)L"EsdFlightData");
  v4 = v3;
  if ( v3 >= 0 )
    v4 = FapComponentStringToFlightId(v6[0], a1);
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x23,
      (__int64)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
      (const char *)(unsigned int)v3);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v6);
  return v4;
}
