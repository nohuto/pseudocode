/*
 * XREFs of ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B7CB4
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7B50 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     GetStateFolder @ 0x18005FEC0 (GetStateFolder.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800BBF1C (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall RoamingTimestampFixer::FixUnstructuredRoamingTimestamps(
        StateSpace *a1,
        struct RoamingTimestampFixer::WalkFileSystemVisitorContext *a2)
{
  unsigned __int16 *Heap; // rax
  Common *v5; // rdi
  unsigned int v6; // ebx
  ULONG LastWin32Error; // eax
  int (*v9)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v10)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v11)(void *, void *); // [rsp+38h] [rbp-10h]
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0;
  GetStateFolder(a1, 2, 0LL, &v12);
  RtlGetLastWin32Error();
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v12);
  v5 = (Common *)Heap;
  if ( !Heap )
  {
    v6 = 14;
LABEL_7:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v6);
    return v6;
  }
  if ( (unsigned int)GetStateFolder(a1, 2, Heap, &v12) )
    LastWin32Error = Common::WalkDirectoryTree(
                       v5,
                       (const unsigned __int16 *)0x41,
                       (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
                       (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))a2,
                       0LL,
                       v9,
                       v10,
                       v11);
  else
    LastWin32Error = RtlGetLastWin32Error();
  v6 = LastWin32Error;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( v6 )
    goto LABEL_7;
  return v6;
}
