/*
 * XREFs of ?Instance@CommonPeopleTelemetry@@KAPEAV1@XZ @ 0x18035A1C4
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180359CD0 (-AddPin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x18035A830 (-RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?Create@CommonPeopleTelemetry@@IEAAXXZ @ 0x180359FCC (-Create@CommonPeopleTelemetry@@IEAAXXZ.c)
 */

struct CommonPeopleTelemetry *CommonPeopleTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`CommonPeopleTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CommonPeopleTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CommonPeopleTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CommonPeopleTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE3C0;
    qword_1806BE3C0[0] = &CommonPeopleTelemetry::`vftable';
    CommonPeopleTelemetry::Create((CommonPeopleTelemetry *)qword_1806BE3C0);
    InitOnceComplete(&`CommonPeopleTelemetry::Instance'::`2'::wrapper, 0, qword_1806BE3C0);
  }
  return (struct CommonPeopleTelemetry *)Context;
}
