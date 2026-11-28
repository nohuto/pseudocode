/*
 * XREFs of WriteRegistryFailureEvent @ 0x180005E2C
 * Callers:
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005F38 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     FormatMessageW @ 0x180032270 (FormatMessageW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall WriteRegistryFailureEvent(__int64 a1, int a2)
{
  NTSTATUS v2; // edx
  ULONG v3; // eax
  unsigned int v4; // ebx
  void *v5; // rdx
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v8; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  ULONG *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  WCHAR *v14; // [rsp+70h] [rbp-90h]
  int EtwStringByteSize; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  WCHAR Buffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v7 = a2;
  v9 = a1;
  v10 = ((__int64 (*)(void))NlsGetEtwStringByteSize)();
  v11 = 0;
  if ( v2 == 1073741833 )
  {
    v4 = 1;
    v5 = &NLS_ETW_EVENT_REG_KEY_OPEN_WARNING;
  }
  else
  {
    v3 = RtlNtStatusToDosError(v2);
    v8 = v3;
    v13 = 4LL;
    if ( v3 == 317 )
    {
      v4 = 2;
      v12 = (ULONG *)&v7;
      v5 = &NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_NTSTATUS;
    }
    else
    {
      v12 = &v8;
      v4 = 3;
      if ( !FormatMessageW(0x1000u, 0LL, v3, 0x400u, Buffer, 0x200u, 0LL) )
        Buffer[0] = 0;
      v14 = Buffer;
      EtwStringByteSize = NlsGetEtwStringByteSize(Buffer);
      v5 = &NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_WIN32_ERROR;
      v16 = 0;
    }
  }
  return NlsWriteEtwEvent(0LL, v5, v4, &v9);
}
