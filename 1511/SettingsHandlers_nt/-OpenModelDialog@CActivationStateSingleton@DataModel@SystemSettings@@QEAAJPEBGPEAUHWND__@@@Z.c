/*
 * XREFs of ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800400E0
 * Callers:
 *     ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003F0C0 (-Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003F2A0 (-Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003BB7C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800432E8 (-OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const unsigned __int16 *a2,
        HWND a3)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int *v7; // [rsp+48h] [rbp+20h] BYREF

  *((_BYTE *)this + 1920) = 0;
  v4 = CLicensingPage::OpenDialog(this, a2, a3);
  SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(this);
  v6 = 0;
  v7 = &v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (char *)this + 40,
    &v7);
  return v4;
}
