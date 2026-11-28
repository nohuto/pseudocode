/*
 * XREFs of ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B7750
 * Callers:
 *     ResetState @ 0x1800B72B0 (ResetState.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18002DC84 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E1F0 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B78A4 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     RemoveDirectoryTree @ 0x1800BB2B8 (RemoveDirectoryTree.c)
 */

__int64 __fastcall StateSpace::ResetState(HKEY *this)
{
  unsigned int v1; // ebx
  int i; // esi
  int StateFolder; // edi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int Hive; // eax
  HKEY v10; // rcx
  unsigned int v11; // eax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  for ( i = 1; i < 5; ++i )
  {
    v13 = 0;
    StateFolder = StateSpace::GetStateFolder((StateSpace *)this, i, 0LL, &v13);
    if ( StateFolder != 122 )
      goto LABEL_8;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v13);
    v6 = Heap;
    if ( Heap )
    {
      StateFolder = StateSpace::GetStateFolder((StateSpace *)this, i, Heap, &v13);
      if ( !StateFolder )
        StateFolder = RemoveDirectoryTree(v6);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
LABEL_8:
      if ( !StateFolder )
        continue;
      goto LABEL_9;
    }
    StateFolder = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
LABEL_9:
    if ( !v1 )
      v1 = StateFolder;
  }
  v7 = StateSpace::ResetStructuredStateLocality(this, 1LL);
  if ( !v1 )
    v1 = v7;
  v8 = StateSpace::ResetStructuredStateLocality(this, 2LL);
  if ( !v1 )
    v1 = v8;
  if ( !this[20] )
  {
    hKey = 0LL;
    Hive = StateSpace::GetHive((__int64)this, 2, &hKey);
    if ( Hive )
    {
      if ( !v1 )
        v1 = Hive;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  v10 = this[20];
  if ( v10 )
  {
    v11 = RegDeleteValueW(v10, L"Version");
    if ( v11 != 2 && !v1 )
      return v11;
  }
  return v1;
}
