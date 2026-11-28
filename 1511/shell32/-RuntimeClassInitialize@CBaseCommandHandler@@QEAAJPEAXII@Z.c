/*
 * XREFs of ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x18057A694
 * Callers:
 *     ??$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB4B0 (--$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802EB560 (--$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Z @ 0x1805D2408 (--$RuntimeClassInitialize@IV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CBaseCommandHandler::RuntimeClassInitialize(
        CBaseCommandHandler *this,
        void *a2,
        int a3,
        unsigned int a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 8) = a3;
  return TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           a4,
           a3,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
           v5,
           (char *)this + 24);
}
