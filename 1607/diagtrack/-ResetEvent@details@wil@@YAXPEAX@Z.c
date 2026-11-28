/*
 * XREFs of ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800ADC60
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800AB8F8 (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1800B0AB0 (-Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ResetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ResetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x620,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    __debugbreak();
  }
}
