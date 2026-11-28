/*
 * XREFs of ??$ShellPriorityChanged@AEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K@Z @ 0x180127BF4
 * Callers:
 *     ?BoostShellPriority@ViewEventDispatcher@@QEAAXW4BoostOptions@1@@Z @ 0x18011EE04 (-BoostShellPriority@ViewEventDispatcher@@QEAAXW4BoostOptions@1@@Z.c)
 *     ?UnboostShellPriority@ViewEventDispatcher@@QEAAXXZ @ 0x18011EE9C (-UnboostShellPriority@ViewEventDispatcher@@QEAAXXZ.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::ShellPriorityChanged<unsigned __int64 &>(int *a1)
{
  struct ViewManagerInteropLogging *v2; // rax
  __int64 v3; // r10
  int v4; // eax
  REGHANDLE v5; // rcx
  int v7; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+54h] [rbp-2Ch]
  void *v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  int *v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]

  v2 = ViewManagerInteropLogging::Instance();
  v3 = *((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v17 = 0;
    v7 = v4;
    v15 = &v7;
    v16 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069D53B - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v5 = *(_QWORD *)(v3 + 32);
    v10 = *UserData;
    v12 = &unk_18069D546;
    v11 = 2;
    v13 = 39;
    v14 = 1;
    LODWORD(v2) = EventWriteTransfer(v5, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
