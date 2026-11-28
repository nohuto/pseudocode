/*
 * XREFs of Template_zqj @ 0x18019E568
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180197C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqj(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        unsigned int RegHandle,
        const _GUID *Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+28h] BYREF

  v9 = RegHandle;
  if ( _Arg2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( _Arg2[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[0].Size = v6;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[0].Reserved = 0;
  EventData[0].Ptr = (unsigned __int64)_Arg2;
  EventData[1].Ptr = (unsigned __int64)&v9;
  EventData[2].Ptr = (unsigned __int64)Descriptor;
  *(_QWORD *)&EventData[1].Size = 4LL;
  *(_QWORD *)&EventData[2].Size = 16LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &AppActivation_ErrorDialogDisplayed_Info, 3u, EventData);
}
