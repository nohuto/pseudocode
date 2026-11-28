/*
 * XREFs of BuildRootKeyName @ 0x1800657B0
 * Callers:
 *     RegLoadAppKeyW @ 0x180065600 (RegLoadAppKeyW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BuildRootKeyName(PUNICODE_STRING Destination)
{
  GUID *p_Guid; // rbx
  __int64 v3; // rsi
  NTSTATUS result; // eax
  int v5; // ebx
  unsigned __int16 v6; // ax
  WCHAR *Heap; // rax
  _UNICODE_STRING GuidString; // [rsp+20h] [rbp-30h] BYREF
  ULONG Seed; // [rsp+30h] [rbp-20h] BYREF
  GUID Guid; // [rsp+38h] [rbp-18h] BYREF

  p_Guid = &Guid;
  GuidString.Length = 0;
  *(_QWORD *)&GuidString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&GuidString.Buffer + 2) = 0;
  HIWORD(GuidString.Buffer) = 0;
  v3 = 8LL;
  Seed = MEMORY[0x7FFE0014];
  do
  {
    LOWORD(p_Guid->Data1) = RtlRandomEx(&Seed);
    p_Guid = (GUID *)((char *)p_Guid + 2);
    --v3;
  }
  while ( v3 );
  result = RtlStringFromGUID(&Guid, &GuidString);
  v5 = result;
  if ( result >= 0 )
  {
    v6 = GuidString.Length + 26;
    Destination->MaximumLength = GuidString.Length + 26;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    Destination->Buffer = Heap;
    if ( Heap )
    {
      Destination->Length = 0;
      RtlAppendUnicodeToString(Destination, L"\\REGISTRY\\A\\");
      RtlAppendUnicodeStringToString(Destination, &GuidString);
    }
    else
    {
      v5 = -1073741670;
    }
    RtlFreeUnicodeString(&GuidString);
    return v5;
  }
  return result;
}
