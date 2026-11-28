/*
 * XREFs of ?FapGetBuildFlightId@@YAJAEA_K@Z @ 0x180005E20
 * Callers:
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180005EA4 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 *     ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10 (-FapGetBuildFlightIdCustom@@YAJAEA_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FapComponentStringToFlightId@@YAJPEBGAEA_K@Z @ 0x180100AC4 (-FapComponentStringToFlightId@@YAJPEBGAEA_K@Z.c)
 */

__int64 __fastcall FapGetBuildFlightId(unsigned __int64 *a1, __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned __int16 *v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(v6, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(
         v6,
         a2,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
         L"EsdFlightData");
  v4 = v3;
  if ( v3 >= 0 )
    v4 = FapComponentStringToFlightId(v6[0], a1);
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x12,
      (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
      (const char *)(unsigned int)v3,
      (int)v6[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(v6);
  if ( v4 >= 0 )
    return (unsigned int)v4;
  else
    return FapGetBuildFlightIdCustom(a1);
}
