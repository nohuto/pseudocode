/*
 * XREFs of Template_qdddd @ 0x1805635C0
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x1805629B0 (-Show@CDropFeedbackItem@@UEAAXXZ.c)
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180562C78 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qdddd(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5, char a6, char a7)
{
  _QWORD v8[10]; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+A0h] [rbp+20h] BYREF
  int v10; // [rsp+A8h] [rbp+28h] BYREF

  v10 = a4;
  v9 = a3;
  v8[0] = &v9;
  v8[1] = 4LL;
  v8[2] = &v10;
  v8[3] = 4LL;
  v8[4] = &a5;
  v8[6] = &a6;
  v8[8] = &a7;
  v8[5] = 4LL;
  v8[7] = 4LL;
  v8[9] = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
