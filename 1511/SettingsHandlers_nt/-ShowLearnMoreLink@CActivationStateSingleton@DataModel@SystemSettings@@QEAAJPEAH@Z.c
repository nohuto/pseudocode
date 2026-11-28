/*
 * XREFs of ?ShowLearnMoreLink@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800407B8
 * Callers:
 *     ?get_IsApplicable@CActivationLearnMore@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180041CA0 (-get_IsApplicable@CActivationLearnMore@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ShowLearnMoreLink(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  int v4; // eax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (int)SLIsWindowsGenuineLocal(&v6) >= 0 )
  {
    v4 = 1;
    if ( v6 == 1 )
    {
      if ( *((_DWORD *)this + 453) || !*((_DWORD *)this + 481) )
        v4 = 0;
      *a2 = v4;
    }
  }
  return 0LL;
}
