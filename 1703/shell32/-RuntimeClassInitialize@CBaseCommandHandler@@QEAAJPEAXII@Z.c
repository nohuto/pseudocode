/*
 * XREFs of ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x1802C1258
 * Callers:
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e619cf___ @ 0x1802C0094 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e61.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___ @ 0x1802C0148 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_c79e6e0b4a227b8baeade6c57fcf2.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f862___ @ 0x1804DA5D0 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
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
