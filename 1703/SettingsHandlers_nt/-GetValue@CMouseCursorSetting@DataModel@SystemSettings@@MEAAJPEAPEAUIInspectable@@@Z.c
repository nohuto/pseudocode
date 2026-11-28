/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180078D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // rax
  const WCHAR **v3; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 10);
  v3 = (const WCHAR **)qword_1804039E8;
  if ( *(_BYTE *)(v2 + 16) )
    v3 = (const WCHAR **)(qword_1804039E8 + 8);
  return SystemSettings::DataModel::PropValueHelper::CreateString(*v3, a2);
}
