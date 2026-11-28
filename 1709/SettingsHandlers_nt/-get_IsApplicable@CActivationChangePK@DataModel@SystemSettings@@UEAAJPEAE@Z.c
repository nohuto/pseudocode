/*
 * XREFs of ?get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008B770
 * Callers:
 *     ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008B7C0 (-get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::get_IsApplicable(
        SystemSettings::DataModel::CActivationChangePK *this,
        bool *a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  __int64 result; // rax

  LOBYTE(v3) = 0;
  v4 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = 0;
    v3 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
  }
  result = v4;
  *a2 = (v3 & 4) != 0;
  return result;
}
