/*
 * XREFs of Template_ddz @ 0x180497754
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180496EC0 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_ddz(unsigned __int64 _Arg0, const _EVENT_DESCRIPTOR *_Arg1, int RegHandle, int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+80h] [rbp+20h] BYREF
  int v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = Descriptor;
  v6 = RegHandle;
  EventData[0].Ptr = (unsigned __int64)&v6;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v7;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)L"Gutter";
  *(_QWORD *)&EventData[2].Size = 14LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_UI_Drag_Info, 3u, EventData);
}
