/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CLockScreenBackground@Personalization@4@UEAAXK@Z @ 0x18015F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801F53E4 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CLockScreenBackground_Personalization_4_UEAAXK_Z(
        __int64 a1,
        int a2)
{
  if ( a2 == 18 )
    CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 200));
}
