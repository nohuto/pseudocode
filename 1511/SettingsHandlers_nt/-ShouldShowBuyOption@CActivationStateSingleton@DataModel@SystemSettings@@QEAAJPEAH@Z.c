/*
 * XREFs of ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180040694
 * Callers:
 *     ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800419A0 (-get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18003F6DC (-IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ShouldShowBuyOption(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  int v2; // ebx
  int v5; // edi
  unsigned int v6; // esi
  BOOL v7; // r14d
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  int IsMachineCoreClient; // eax
  __int64 result; // rax
  int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v13 = 0;
  v5 = 0;
  v6 = 0;
  v7 = !IsOS(0x1Du);
  v8 = SLIsWindowsGenuineLocal(&v14);
  v10 = v14;
  if ( v8 < 0 )
    v10 = 1LL;
  v14 = v10;
  if ( (_DWORD)v10 )
  {
    if ( (_DWORD)v10 == 1 )
      v5 = 1;
  }
  else
  {
    IsMachineCoreClient = SystemSettings::DataModel::CActivationStateSingleton::IsMachineCoreClient(
                            (SystemSettings::DataModel::CActivationStateSingleton *)v10,
                            &v13,
                            v9);
    v6 = IsMachineCoreClient;
    if ( IsMachineCoreClient < 0 )
      CProviderUtils::LogError(IsMachineCoreClient, 0x1C2Fu);
    v5 = v13;
  }
  if ( !*((_DWORD *)this + 453) && !*((_DWORD *)this + 454) && v7 && v5 )
    v2 = 1;
  result = v6;
  *a2 = v2;
  return result;
}
