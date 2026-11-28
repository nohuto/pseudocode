/*
 * XREFs of ?RuntimeClassInitialize@CRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800C5880
 * Callers:
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800C5648 (--$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Micr.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C5EB0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRudeWindowManager::RuntimeClassInitialize(
        CRudeWindowManager *this,
        struct IRudeWindowWin32Functions *a2)
{
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  Microsoft::WRL::ComPtr<IStream>::operator=((char *)this + 208, a2);
  v4[0] = IID_IRudeWindowManager;
  v4[1] = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CRudeWindowManager *)((char *)this + 32),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
           1u);
}
