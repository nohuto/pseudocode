/*
 * XREFs of LocalBaseRegGetKeySecurity @ 0x18001F51C
 * Callers:
 *     RegGetKeySecurity @ 0x18001EA70 (RegGetKeySecurity.c)
 * Callees:
 *     MapSDToRpcSD @ 0x18001F618 (MapSDToRpcSD.c)
 *     Wow64NtOpenKey @ 0x18001FC44 (Wow64NtOpenKey.c)
 */

ULONG __fastcall LocalBaseRegGetKeySecurity(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, __int64 a3)
{
  HANDLE v5; // rdi
  PVOID Heap; // rsi
  int v7; // eax
  ULONG v8; // eax
  int v9; // edi
  ULONG result; // eax
  NTSTATUS v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  _UNICODE_STRING *p_DestinationString; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  __int128 v17; // [rsp+60h] [rbp-10h]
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
    v14 = 0LL;
    v13 = 48;
    v16 = 64;
    p_DestinationString = &DestinationString;
    v17 = 0LL;
    v11 = Wow64NtOpenKey(&Handlea, (SecurityInformation & 8 | 0x10) << 21, &v13, 0LL, 0LL);
    if ( v11 < 0 )
    {
      result = RtlNtStatusToDosError(v11);
      *(_DWORD *)(a3 + 8) = 0;
      *(_DWORD *)(a3 + 12) = 0;
      return result;
    }
    v5 = Handlea;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a3 + 8));
  if ( Heap )
  {
    v7 = NtQuerySecurityObject(v5, SecurityInformation, Heap, *(_DWORD *)(a3 + 8), &LengthNeeded);
    if ( v7 < 0 )
      v8 = RtlNtStatusToDosError(v7);
    else
      v8 = MapSDToRpcSD(Heap);
    v9 = v8;
    if ( v8 )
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
