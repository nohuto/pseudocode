/*
 * XREFs of AllocateDeviceIFRLog @ 0x1C001BB70
 * Callers:
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C00085D0 (__security_check_cookie.c)
 */

__int64 __fastcall AllocateDeviceIFRLog(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  _LIST_ENTRY *Blink; // rcx
  int v5; // [rsp+38h] [rbp-29h]
  _STRING v6; // [rsp+48h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-1h] BYREF
  __int64 v9; // [rsp+70h] [rbp+Fh] BYREF
  int v10; // [rsp+78h] [rbp+17h]
  int v11; // [rsp+7Ch] [rbp+1Bh]
  __int64 v12; // [rsp+80h] [rbp+1Fh]
  char v13; // [rsp+88h] [rbp+27h]
  int v14; // [rsp+8Ch] [rbp+2Bh]
  char v15; // [rsp+90h] [rbp+2Fh] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+A0h] [rbp+3Fh] BYREF

  v9 = 48LL;
  v6.Length = 0;
  *(_QWORD *)&v6.MaximumLength = 0LL;
  v10 = 1024;
  v6.Buffer = &v15;
  v11 = 200;
  v2 = (_DEVICE_OBJECT *)a1[3];
  v15 = 0;
  v14 = 16;
  v12 = 0LL;
  v13 = 0;
  v6.MaximumLength = 16;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v6, &DestinationString, 0);
  }
  v10 = 4096;
  v11 = 819;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v9, a1 + 171);
  if ( (int)result < 0 )
  {
    Blink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
    a1[171] = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
    if ( Blink )
    {
      v5 = result;
      return WPP_RECORDER_SF_qd(
               (__int64)Blink,
               2u,
               8u,
               0x13u,
               (__int64)&WPP_d422f4b068d887eeb428626c9188b4d6_Traceguids,
               a1[4],
               v5);
    }
  }
  return result;
}
