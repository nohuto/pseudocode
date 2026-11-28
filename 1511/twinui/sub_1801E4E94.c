/*
 * XREFs of sub_1801E4E94 @ 0x1801E4E94
 * Callers:
 *     sub_18014A8C4 @ 0x18014A8C4 (sub_18014A8C4.c)
 * Callees:
 *     sub_18012A384 @ 0x18012A384 (sub_18012A384.c)
 *     sub_180130B58 @ 0x180130B58 (sub_180130B58.c)
 *     sub_180132848 @ 0x180132848 (sub_180132848.c)
 *     sub_18013593C @ 0x18013593C (sub_18013593C.c)
 *     sub_18013A460 @ 0x18013A460 (sub_18013A460.c)
 *     sub_18013CADC @ 0x18013CADC (sub_18013CADC.c)
 *     sub_1801418C8 @ 0x1801418C8 (sub_1801418C8.c)
 *     sub_1801450DC @ 0x1801450DC (sub_1801450DC.c)
 *     _cfltcvt_init @ 0x18015A974 (_cfltcvt_init.c)
 */

__int64 __fastcall sub_1801E4E94(HMODULE hLibModule, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      sub_180132848();
      cfltcvt_init();
      RequestContext = &qword_18075F690;
      sub_18012A384();
      sub_18013A460(&stru_18061D4F0, v3, &unk_180759FC0, &RegHandle);
      EventSetInformation(RegHandle, 2LL, &word_180617BB0, 22LL);
      sub_1801450DC((ULONGLONG *)&dword_18075A110);
      sub_18013A460(&stru_18061D420, v4, &unk_18075A010, (ULONGLONG *)&qword_18075F5C0);
      sub_18013A460(&stru_18061D4E0, v5, &unk_18075A070, (ULONGLONG *)&qword_18075FC10);
      sub_18013A460(&stru_18061D410, v6, &unk_18075A0C0, &qword_18075FC50);
      qword_18075FBC0 = hLibModule;
      dword_18075FBC8 = 123;
      DisableThreadLibraryCalls(hLibModule);
      qword_18075F7B0 = (__int64)hLibModule;
      dword_18075A064 = TlsAlloc();
      dword_18075A060 = TlsAlloc();
      qword_18075F678 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1800E4A20;
    }
  }
  else
  {
    sub_18013CADC(&dword_18075A064);
    sub_18013CADC((DWORD *)&dword_18075A060);
    sub_18013593C(&RegHandle);
    EventUnregister(qword_18075A130);
    qword_18075A130 = 0LL;
    dword_18075A110 = 0;
    sub_18013593C((REGHANDLE *)&qword_18075F5C0);
    sub_18013593C((REGHANDLE *)&qword_18075FC10);
    sub_18013593C(&qword_18075FC50);
    sub_1801418C8();
    sub_180130B58();
  }
  return 1LL;
}
