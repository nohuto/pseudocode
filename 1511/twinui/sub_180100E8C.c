/*
 * XREFs of sub_180100E8C @ 0x180100E8C
 * Callers:
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LPVOID sub_180100E8C()
{
  GUID v0; // xmm0
  BOOL fPending; // [rsp+20h] [rbp-38h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-30h] BYREF
  GUID ProviderId; // [rsp+30h] [rbp-28h] BYREF

  InitOnceBeginInitialize(&stru_1807600C0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807600C8;
    qword_1807600C8 = (__int64)off_1805FCB00;
    qword_1807600E0 = (__int64)&unk_18075A470;
    qword_1807600D0 = (__int64)&unk_18075A470;
    byte_1807600D8 = 1;
    v0 = (GUID)*((_OWORD *)off_18075A478 - 1);
    qword_18075A498 = 0LL;
    qword_18075A4A0 = 0LL;
    ProviderId = v0;
    if ( !EventRegister(&ProviderId, EnableCallback, &unk_18075A470, &qword_18075A490) )
      EventSetInformation(qword_18075A490, 2LL, off_18075A478, *(unsigned __int16 *)off_18075A478);
    dword_1807600DC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1807600C8 + 8))(&qword_1807600C8);
    InitOnceComplete(&stru_1807600C0, 0, &qword_1807600C8);
  }
  return Context;
}
