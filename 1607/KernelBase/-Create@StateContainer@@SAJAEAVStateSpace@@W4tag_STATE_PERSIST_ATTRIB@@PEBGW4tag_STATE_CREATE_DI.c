/*
 * XREFs of ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18000CF40
 * Callers:
 *     CreateStateContainer @ 0x18000CED0 (CreateStateContainer.c)
 * Callees:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010058 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800117F8 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180012234 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, unsigned int a2, _WORD *a3, int a4, _QWORD *a5)
{
  _QWORD *Heap; // rax
  void *v10; // rbx
  unsigned int v11; // edx
  unsigned int Hive; // edi
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF

  hKey[0] = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v10 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Hive = StateSpace::GetHive(a1, a2, hKey);
    if ( !Hive )
    {
      Hive = StateContainer::CreateContainerKey(v10, hKey[0], a3, 0LL, a4);
      if ( !Hive )
      {
        if ( hKey[0] && a3 && *a3 )
          RegCloseKey(hKey[0]);
        *a5 = v10;
        return Hive;
      }
    }
  }
  else
  {
    Hive = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
  }
  if ( hKey[0] )
  {
    RegCloseKey(hKey[0]);
    hKey[0] = 0LL;
  }
  if ( v10 )
    StateContainer::`scalar deleting destructor'(v10, v11);
  return Hive;
}
