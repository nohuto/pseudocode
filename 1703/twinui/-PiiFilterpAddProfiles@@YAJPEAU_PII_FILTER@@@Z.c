/*
 * XREFs of ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18003CED0
 * Callers:
 *     PiiFilterCreate @ 0x1800CD1BC (PiiFilterCreate.c)
 * Callees:
 *     AslRegistryOpenKey @ 0x18003B5C4 (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x18003BF48 (AslRegistryOpenSubKey.c)
 *     AslRegistryGetString @ 0x18003CBEC (AslRegistryGetString.c)
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18003DEC0 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall PiiFilterpAddProfiles(_PII_FILTER *PiiFilter)
{
  wchar_t *Heap; // rsi
  PVOID v3; // rdi
  int v4; // eax
  int v5; // ebx
  ULONG i; // r14d
  NTSTATUS v7; // eax
  unsigned int v8; // r9d
  void *KeyHandle; // [rsp+30h] [rbp-10h] BYREF
  unsigned int KeyBufferActualLength; // [rsp+88h] [rbp+48h] BYREF
  wchar_t *Name; // [rsp+90h] [rbp+50h] BYREF
  void *SubKeyHandle; // [rsp+98h] [rbp+58h] BYREF

  SubKeyHandle = 0LL;
  KeyHandle = 0LL;
  Name = 0LL;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218uLL);
  if ( !Heap )
  {
    AslLogCallPrintf(1u, "PiiFilterpAddProfiles", 0x74uLL, "Out of memory");
    v5 = -1073741801;
    goto LABEL_20;
  }
  v3 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218uLL);
  if ( !v3 )
  {
    AslLogCallPrintf(1u, "PiiFilterpAddProfiles", 0x7BuLL, "Out of memory");
    v5 = -1073741801;
    goto $cleanup_11;
  }
  v4 = AslRegistryOpenKey(
         &KeyHandle,
         L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
         8u);
  v5 = v4;
  if ( v4 < 0 )
  {
    AslLogCallPrintf(1u, "PiiFilterpAddProfiles", 0x86uLL, "Failed to open profiles key [%x]", v4);
    goto $cleanup_11;
  }
  for ( i = 0; ; ++i )
  {
    if ( SubKeyHandle )
    {
      ZwClose(SubKeyHandle);
      SubKeyHandle = 0LL;
    }
    if ( Name )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Name);
    Name = 0LL;
    memset_0(v3, 0, 0x218uLL);
    memset_0(Heap, 0, 0x218uLL);
    v7 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Heap, 0x217u, &KeyBufferActualLength);
    if ( v7 == -2147483622 )
    {
      v5 = 0;
      goto $cleanup_11;
    }
    if ( v7 < 0 )
    {
      AslLogCallPrintf(1u, "PiiFilterpAddProfiles", 0xA2uLL, "Failed to open subkey [%x]", v7);
      continue;
    }
    if ( AslRegistryOpenSubKey(&SubKeyHandle, KeyHandle, Heap + 8, v8) >= 0
      && (int)AslRegistryGetString(&Name, SubKeyHandle, L"ProfileImagePath") >= 0 )
    {
      v5 = PiiFilterpAddItemSorted(PiiFilter, Name, (wchar_t *)L"%USERPROFILE%");
      if ( v5 < 0 )
        break;
    }
  }
  AslLogCallPrintf(1u, "PiiFilterpAddProfiles", 0xB2uLL, "Out of memory");
$cleanup_11:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( Name )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Name);
LABEL_20:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SubKeyHandle )
    ZwClose(SubKeyHandle);
  return (unsigned int)v5;
}
