/*
 * XREFs of ?FapWStringToFlightId@@YAJPEBGAEA_K@Z @ 0x180101028
 * Callers:
 *     ?FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z @ 0x1801020E8 (-FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _wcstoui64_0 @ 0x18008B3FC (_wcstoui64_0.c)
 */

__int64 __fastcall FapWStringToFlightId(wchar_t *String, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wchar_t *EndPtr; // [rsp+40h] [rbp+18h] BYREF

  EndPtr = 0LL;
  *_errno() = 0;
  v4 = wcstoui64_0(String, &EndPtr, 10);
  if ( !v4 || String == EndPtr || *_errno() )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5F,
      (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    *a2 = v4;
    return 0LL;
  }
}
