/*
 * XREFs of WxServerThread @ 0x140061C84
 * Callers:
 *     ?SbKeyData@@YAKPEAX@Z @ 0x14004B150 (-SbKeyData@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     WxClientDisconnect @ 0x14004B4F0 (WxClientDisconnect.c)
 *     WxGetKeyData @ 0x14004B584 (WxGetKeyData.c)
 *     WxReportResults @ 0x14004B66C (WxReportResults.c)
 */

NTSTATUS WxServerThread()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx
  HANDLE v2; // rdi
  int KeyData; // eax
  HANDLE Handle; // [rsp+30h] [rbp-69h] BYREF
  HANDLE PortHandle; // [rsp+38h] [rbp-61h] BYREF
  PVOID PortContext; // [rsp+40h] [rbp-59h] BYREF
  HANDLE v7; // [rsp+48h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-39h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+90h] [rbp-9h] BYREF
  int v11; // [rsp+B8h] [rbp+1Fh]
  unsigned int v12; // [rsp+BCh] [rbp+23h]
  unsigned int v13; // [rsp+C0h] [rbp+27h]
  unsigned int v14; // [rsp+C4h] [rbp+2Bh]
  _PORT_VIEW ServerView; // [rsp+C8h] [rbp+2Fh] BYREF

  Handle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Security\\WxApiPort");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreatePort(&PortHandle, &ObjectAttributes, 4u, 0x50u, 0x50u);
  v1 = result;
  if ( result >= 0 )
  {
    PortContext = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !PortHandle )
          return v1;
        v1 = NtReplyWaitReceivePort(PortHandle, &PortContext, 0LL, &ReceiveMessage);
        if ( v1 < 0 )
        {
          NtClose(PortHandle);
          return v1;
        }
        if ( ReceiveMessage.u2.s2.Type == 1 )
          break;
        if ( ReceiveMessage.u2.s2.Type == 5 )
        {
          if ( Handle )
            NtClose(Handle);
          NtClose(PortHandle);
          WxClientDisconnect();
          return v1;
        }
        if ( ReceiveMessage.u2.s2.Type == 10 )
        {
          if ( PortContext )
          {
            v1 = NtAcceptConnectPort(&v7, 0LL, &ReceiveMessage, 0, 0LL, 0LL);
          }
          else
          {
            v1 = NtAcceptConnectPort(&Handle, &Handle, &ReceiveMessage, 1u, 0LL, 0LL);
            if ( v1 >= 0 )
              NtCompleteConnectPort(Handle);
          }
        }
      }
      v2 = Handle;
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          v11 = -1073741822;
          goto LABEL_20;
        }
        KeyData = WxReportResults(1LL, v13);
      }
      else
      {
        if ( v13 > 3 || v14 > 0x10 )
        {
          v11 = -1073741811;
          goto LABEL_20;
        }
        KeyData = WxGetKeyData(v12, v13, v14, &ServerView.Length + 1, &ServerView.Length);
      }
      v11 = KeyData;
LABEL_20:
      NtReplyPort(v2, &ReceiveMessage);
    }
  }
  return result;
}
