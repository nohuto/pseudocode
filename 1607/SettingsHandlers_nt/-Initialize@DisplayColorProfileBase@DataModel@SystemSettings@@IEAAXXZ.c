/*
 * XREFs of ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC
 * Callers:
 *     _lambda_4260b484b873b06e9fe6cc6d20819fef_::operator() @ 0x1800CE720 (_lambda_4260b484b873b06e9fe6cc6d20819fef_--operator().c)
 *     _lambda_8175250833366ad8432fe2ed03e5af82_::operator() @ 0x1800CE9A0 (_lambda_8175250833366ad8432fe2ed03e5af82_--operator().c)
 *     _lambda_8e1819e3af7f67a125f3195a55cb4199_::operator() @ 0x1800CEAC0 (_lambda_8e1819e3af7f67a125f3195a55cb4199_--operator().c)
 *     _lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator() @ 0x1800CECA0 (_lambda_bc7fdeccadd18968c4f0564e9755a9be_--operator().c)
 *     _lambda_dc04a457e35b0f5317f91a955c3a851d_::operator() @ 0x1800CF0F0 (_lambda_dc04a457e35b0f5317f91a955c3a851d_--operator().c)
 * Callees:
 *     ?InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0544 (-InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::Initialize(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  if ( !*((_BYTE *)this + 305) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 29) + 168LL) )
      SystemSettings::DataModel::DisplayColorProfileBase::InitializeProfileListAsync(this);
  }
}
