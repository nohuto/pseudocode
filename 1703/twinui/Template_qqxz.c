/*
 * XREFs of Template_qqxz @ 0x18022530C
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180222110 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qqxz(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        unsigned int _Arg3,
        unsigned __int64 RegHandle,
        const wchar_t *Descriptor)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v11; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+A8h] [rbp+28h] BYREF

  v12 = _Arg3;
  v11 = _Arg2;
  v6 = Descriptor;
  EventData[0].Ptr = (unsigned __int64)&v11;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v12;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 8LL;
  if ( Descriptor )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( Descriptor[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[3].Size = v8;
  EventData[3].Reserved = 0;
  if ( !Descriptor )
    v6 = L"NULL";
  EventData[3].Ptr = (unsigned __int64)v6;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogClickEventJSONPayload, 4u, EventData);
}
