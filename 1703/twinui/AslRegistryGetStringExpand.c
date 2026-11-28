/*
 * XREFs of AslRegistryGetStringExpand @ 0x18003B644
 * Callers:
 *     AslEnvBuildBasic @ 0x18003BFC8 (AslEnvBuildBasic.c)
 * Callees:
 *     AslEnvExpandStrings2 @ 0x18003B77C (AslEnvExpandStrings2.c)
 *     AslEnvGetProcessWowInfo @ 0x18003BC2C (AslEnvGetProcessWowInfo.c)
 *     AslRegistryGetString @ 0x18003CBEC (AslRegistryGetString.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryGetStringExpand(
        wchar_t **ValueOut,
        void *KeyHandle,
        const wchar_t *ValueName,
        wchar_t *Environment)
{
  wchar_t *v5; // rsi
  int String; // eax
  wchar_t *v8; // rdi
  int v9; // ebx
  unsigned __int16 *v10; // r8
  unsigned __int16 *v11; // r9
  int ProcessWowInfo; // eax
  wchar_t *Heap; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rbx
  wchar_t *v17; // rax
  unsigned __int64 *ReturnedLength; // [rsp+20h] [rbp-40h]
  __int64 HostArchitecture; // [rsp+28h] [rbp-38h]
  unsigned __int16 GuestArchitecure[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 HostArchitecure; // [rsp+44h] [rbp-1Ch] BYREF
  wchar_t *Value; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 ValueFullCch[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0LL;
  GuestArchitecure[0] = -1;
  Value = 0LL;
  HostArchitecure = -1;
  String = AslRegistryGetString(&Value, KeyHandle, ValueName);
  v8 = Value;
  v9 = String;
  if ( String < 0 )
    goto $cleanup_3;
  if ( !wcschr(Value, 0x25u) )
  {
    *ValueOut = v8;
    return 0;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&HostArchitecure, GuestArchitecure, v10, v11, ReturnedLength);
  v9 = ProcessWowInfo;
  if ( ProcessWowInfo < 0 )
  {
    AslLogCallPrintf(1u, "AslRegistryGetStringExpand", 0x480uLL, "AslEnvGetProcessWowInfo failed [%x]", ProcessWowInfo);
  }
  else
  {
    ValueFullCch[0] = 260LL;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    v5 = Heap;
    if ( Heap )
    {
      v8 = Value;
      v9 = AslEnvExpandStrings2(Environment, Value, Heap, 0x104uLL, ValueFullCch, HostArchitecure, GuestArchitecure[0]);
      if ( v9 != -1073741789 )
        goto LABEL_6;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v16 = ValueFullCch[0];
      v17 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * ValueFullCch[0]);
      v5 = v17;
      if ( v17 )
      {
        v8 = Value;
        v9 = AslEnvExpandStrings2(Environment, Value, v17, v16, ValueFullCch, HostArchitecure, GuestArchitecure[0]);
LABEL_6:
        if ( v9 < 0 )
        {
          LODWORD(HostArchitecture) = v9;
          AslLogCallPrintf(
            1u,
            "AslRegistryGetStringExpand",
            0x4ADuLL,
            "AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            v8,
            HostArchitecture);
        }
        else
        {
          *ValueOut = v5;
          v5 = 0LL;
          v9 = 0;
        }
        goto $cleanup_3;
      }
      v15 = 1182LL;
    }
    else
    {
      v15 = 1164LL;
    }
    AslLogCallPrintf(1u, "AslRegistryGetStringExpand", v15, "Out of memory");
    v8 = Value;
    v9 = -1073741801;
  }
$cleanup_3:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return (unsigned int)v9;
}
