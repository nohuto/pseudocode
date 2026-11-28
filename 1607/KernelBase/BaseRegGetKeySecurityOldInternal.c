/*
 * XREFs of BaseRegGetKeySecurityOldInternal @ 0x1800CD370
 * Callers:
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002DE10 (Wow64NtOpenKey.c)
 *     MapSDToRpcSD @ 0x18005FA00 (MapSDToRpcSD.c)
 */

ULONG __fastcall BaseRegGetKeySecurityOldInternal(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, __int64 a3)
{
  HANDLE v5; // rdi
  NTSTATUS v6; // eax
  ULONG result; // eax
  PVOID Heap; // rsi
  int v9; // edi
  int v10; // eax
  ULONG v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING *p_DestinationString; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  __int128 v16; // [rsp+60h] [rbp-10h]
  ULONG LengthNeeded; // [rsp+90h] [rbp+20h] BYREF
  HANDLE Handlea; // [rsp+A8h] [rbp+38h] BYREF

  LengthNeeded = 0;
  Handlea = 0LL;
  v5 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    RtlInitUnicodeStringEx(
      &DestinationString,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Perflib");
    *((_QWORD *)&v13 + 1) = 0LL;
    LODWORD(v13) = 48;
    v15 = 64;
    p_DestinationString = &DestinationString;
    v16 = 0LL;
    v6 = Wow64NtOpenKey(&Handlea, (SecurityInformation & 8 | 0x10) << 21, &v13, 0, 0LL);
    if ( v6 < 0 )
    {
      result = RtlNtStatusToDosError(v6);
      *(_DWORD *)(a3 + 8) = 0;
      *(_DWORD *)(a3 + 12) = 0;
      return result;
    }
    v5 = Handlea;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a3 + 8));
  if ( Heap )
  {
    v10 = NtQuerySecurityObject(v5, SecurityInformation, Heap, *(_DWORD *)(a3 + 8), &LengthNeeded);
    if ( v10 >= 0 )
      v11 = MapSDToRpcSD(Heap, a3);
    else
      v11 = RtlNtStatusToDosError(v10);
    v9 = v11;
    if ( v11 )
      *(_QWORD *)(a3 + 8) = LengthNeeded;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else
  {
    v9 = 14;
  }
  if ( Handlea )
    NtClose(Handlea);
  return v9;
}
