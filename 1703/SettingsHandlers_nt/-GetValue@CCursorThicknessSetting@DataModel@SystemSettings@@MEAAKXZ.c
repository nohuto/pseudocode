/*
 * XREFs of ?GetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180072D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::GetValue(
        SystemSettings::DataModel::CCursorThicknessSetting *this)
{
  bool v1; // zf
  __int64 result; // rax
  unsigned int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = *(_DWORD *)(*((_QWORD *)this + 10) + 24LL);
  v1 = !SystemParametersInfoW(0x2006u, 0, &pvParam, 0);
  result = pvParam;
  if ( !v1 && pvParam >= 0x14 )
    return 20LL;
  return result;
}
