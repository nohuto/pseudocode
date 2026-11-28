/*
 * XREFs of Template_zqjq @ 0x18019E610
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180197C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqjq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        unsigned int _Arg3,
        const _GUID *RegHandle,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v10; // [rsp+A8h] [rbp+28h] BYREF

  v10 = _Arg3;
  if ( _Arg2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _Arg2[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  EventData[0].Size = v7;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[0].Reserved = 0;
  EventData[0].Ptr = (unsigned __int64)_Arg2;
  EventData[1].Ptr = (unsigned __int64)&v10;
  EventData[2].Ptr = (unsigned __int64)RegHandle;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[2].Size = 16LL;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &AppActivation_ErrorDialogDismissed_Info, 4u, EventData);
}
