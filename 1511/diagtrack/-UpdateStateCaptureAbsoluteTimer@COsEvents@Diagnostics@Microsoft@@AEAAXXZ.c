/*
 * XREFs of ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180008A8C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008AFC (--0COsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180085380 (-TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(
        Microsoft::Diagnostics::COsEvents *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  *(_QWORD *)&SystemTimeAsFileTime += 288000000000LL;
  pftDueTime = SystemTimeAsFileTime;
  SetThreadpoolTimer(v2, &pftDueTime, 0x1B77400u, 0xEA60u);
}
