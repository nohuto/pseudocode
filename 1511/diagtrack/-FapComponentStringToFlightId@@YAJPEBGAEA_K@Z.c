/*
 * XREFs of ?FapComponentStringToFlightId@@YAJPEBGAEA_K@Z @ 0x180100AC4
 * Callers:
 *     ?FapGetBuildFlightId@@YAJAEA_K@Z @ 0x180005E20 (-FapGetBuildFlightId@@YAJAEA_K@Z.c)
 *     ?FapGetBuildFlightIdXBox@@YAJAEA_K@Z @ 0x180102064 (-FapGetBuildFlightIdXBox@@YAJAEA_K@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FapComponentStringToFlightId(const unsigned __int16 *a1, unsigned __int64 *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  if ( swscanf_s(a1, L"%C%C:%X", (char *)&v5 + 4) == 3 )
  {
    HIWORD(v5) = 0;
    *a2 = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x94,
      (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
