/*
 * XREFs of Template_ddz @ 0x180563534
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180562C78 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_ddz(__int64 a1, __int64 a2, int a3, int a4)
{
  _QWORD v5[6]; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+80h] [rbp+20h] BYREF
  int v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = a4;
  v6 = a3;
  v5[0] = &v6;
  v5[1] = 4LL;
  v5[2] = &v7;
  v5[3] = 4LL;
  v5[4] = L"Gutter";
  v5[5] = 14LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ImmersiveShell_UI_Drag_Info,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
