/*
 * XREFs of ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008B950
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800894E0 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::get_IsApplicable(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        bool *a2)
{
  int v3; // ebx
  int v4; // ebp
  unsigned int v5; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  LOBYTE(v4) = 0;
  v9 = 0;
  v5 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v9);
    v3 = v9;
    v5 = 0;
    if ( IsPKeyDefault < 0 )
      v3 = 0;
  }
  *a2 = (v4 & 0x10) != 0 && !v3;
  return v5;
}
