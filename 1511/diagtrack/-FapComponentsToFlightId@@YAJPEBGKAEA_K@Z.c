/*
 * XREFs of ?FapComponentsToFlightId@@YAJPEBGKAEA_K@Z @ 0x180100B40
 * Callers:
 *     ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10 (-FapGetBuildFlightIdCustom@@YAJAEA_K@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FapComponentsToFlightId(const unsigned __int16 *a1, int a2, unsigned __int64 *a3)
{
  __int64 v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v6; // [rsp+48h] [rbp+20h]

  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 == 2 )
  {
    BYTE4(v6) = *(_BYTE *)a1;
    BYTE5(v6) = *((_BYTE *)a1 + 2);
    LODWORD(v6) = a2;
    HIWORD(v6) = 0;
    *a3 = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA7,
      (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
