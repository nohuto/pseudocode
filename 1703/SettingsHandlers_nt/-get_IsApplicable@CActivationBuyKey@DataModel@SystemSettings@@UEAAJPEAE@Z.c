/*
 * XREFs of ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008C7F0
 * Callers:
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180040140 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008B5CC (-ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::get_IsApplicable(
        SystemSettings::DataModel::CActivationBuyKey *this,
        bool *a2)
{
  int v2; // edi
  int v4; // ebp
  unsigned int v5; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v8 = 0;
  LOBYTE(v4) = 0;
  v5 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::ShouldShowBuyOption(Current, &v8);
    v2 = v8;
    v5 = 0;
  }
  *a2 = (v4 & 8) != 0 && v2;
  return v5;
}
