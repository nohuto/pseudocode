/*
 * XREFs of ?SetValue@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BCFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800BCDD4 (-SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputToggleSetting::SetValue(
        SystemSettings::DataModel::CExpressiveInputToggleSetting *this,
        unsigned __int8 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 248) != a2 )
  {
    result = SystemSettings::DataModel::CExpressiveInputSingleton::SetDWORDValue(
               this,
               *(const WCHAR **)(*((_QWORD *)this + 12) + 24LL),
               a2);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 248) = a2;
  }
  return result;
}
