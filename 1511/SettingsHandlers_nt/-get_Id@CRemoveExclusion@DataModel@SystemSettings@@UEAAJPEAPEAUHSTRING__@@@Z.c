/*
 * XREFs of ?get_Id@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FD970
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x1801D01B4 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CRemoveExclusion::get_Id(
        SystemSettings::DataModel::CRemoveExclusion *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_WindowsDefender_RemoveExclusion");
  return WindowsDuplicateString(*v3, a2);
}
