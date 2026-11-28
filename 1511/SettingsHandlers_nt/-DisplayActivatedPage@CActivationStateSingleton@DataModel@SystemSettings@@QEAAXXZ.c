/*
 * XREFs of ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003C0C4
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003BB7C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  WinSqmSetDWORD(0LL, 9402LL, 21LL);
  *((_DWORD *)this + 468) = 168;
  *((_QWORD *)this + 235) = L"SystemSettings_Activation_ACTIVATED_CONTENT";
  *((_BYTE *)this + 1920) = 0;
}
