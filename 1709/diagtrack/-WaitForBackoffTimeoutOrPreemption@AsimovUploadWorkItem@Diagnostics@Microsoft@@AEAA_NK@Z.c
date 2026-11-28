/*
 * XREFs of ?WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18005A790
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::WaitForBackoffTimeoutOrPreemption(
        HANDLE *this,
        int a2,
        __int64 a3,
        const char *a4)
{
  DWORD v4; // eax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      a4);
    __debugbreak();
  }
  v4 = WaitForSingleObject(this[6], 1000 * a2);
  if ( v4 == 258 )
  {
    LOBYTE(v4) = 1;
  }
  else if ( v4 )
  {
    if ( v4 == -1 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x5E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        v5);
      __debugbreak();
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)0x8000FFFFLL);
    JUMPOUT(0x18005A7FELL);
  }
  return v4;
}
