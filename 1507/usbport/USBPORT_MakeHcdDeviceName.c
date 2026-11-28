/*
 * XREFs of USBPORT_MakeHcdDeviceName @ 0x1C0050000
 * Callers:
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0019B30 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_PnPAddDevice @ 0x1C0019C70 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

int __fastcall USBPORT_MakeHcdDeviceName(PUNICODE_STRING Destination, ULONG Value)
{
  int result; // eax
  unsigned __int16 v4; // bx
  unsigned int v5; // esi
  WCHAR *PoolWithTag; // rax
  WCHAR *v7; // rdi
  __int128 v8; // xmm1
  UNICODE_STRING Source; // [rsp+20h] [rbp-78h] BYREF
  __int128 v10; // [rsp+30h] [rbp-68h]
  __int128 v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-48h] BYREF

  Source.Buffer = (unsigned __int16 *)&v12;
  *(_DWORD *)&Source.Length = 0x200000;
  v10 = *(_OWORD *)L"\\Device\\USBFDO-";
  v11 = *(_OWORD *)L"USBFDO-";
  result = RtlIntegerToUnicodeString(Value, 0xAu, &Source);
  if ( result >= 0 )
  {
    v4 = Source.Length + 32;
    if ( Source.Length == 0xFFE0 )
      return -1073741670;
    v5 = (unsigned __int16)(Source.Length + 32);
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(Source.Length + 32), 0x70627375u);
    v7 = PoolWithTag;
    if ( !PoolWithTag )
    {
      return -1073741670;
    }
    else
    {
      memset(PoolWithTag, 0, v5);
      v8 = v11;
      *(_OWORD *)v7 = v10;
      *((_OWORD *)v7 + 1) = v8;
      RtlInitUnicodeString(Destination, v7);
      Destination->MaximumLength = v4;
      return RtlAppendUnicodeStringToString(Destination, &Source);
    }
  }
  return result;
}
