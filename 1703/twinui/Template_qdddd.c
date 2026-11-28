/*
 * XREFs of Template_qdddd @ 0x1804977D8
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x180496C20 (-Show@CDropFeedbackItem@@UEAAXXZ.c)
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180496EC0 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qdddd(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        int _Arg2,
        const int _Arg3,
        const int _Arg4,
        const int RegHandle)
{
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v9; // [rsp+B0h] [rbp+5Fh] BYREF
  int v10; // [rsp+B8h] [rbp+67h] BYREF

  v10 = _Arg2;
  v9 = _Arg1;
  EventData[0].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v10;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&_Arg3;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  EventData[4].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  *(_QWORD *)&EventData[3].Size = 4LL;
  *(_QWORD *)&EventData[4].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 5u, EventData);
}
