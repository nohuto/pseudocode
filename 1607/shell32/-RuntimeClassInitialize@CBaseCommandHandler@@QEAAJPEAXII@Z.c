/*
 * XREFs of ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x180357AEC
 * Callers:
 *     ??$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Z @ 0x180356894 (--$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Z @ 0x180356934 (--$RuntimeClassInitialize@IV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Z @ 0x18057EC40 (--$RuntimeClassInitialize@IV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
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
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v5,
           (char *)this + 24);
}
