/*
 * XREFs of ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800519D8
 * Callers:
 *     CreateStateContainer @ 0x180051D00 (CreateStateContainer.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18003A9A8 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18003A9E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18005053C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, int a2, const unsigned __int16 *a3, int a4, __int64 *a5)
{
  _DWORD *Heap; // rax
  __int64 v10; // rsi
  HKEY *v11; // rbx
  int Hive; // eax
  unsigned int v13; // edi
  DWORD LastError; // edi
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-48h]
  HKEY hKey[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey[0] = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v10 = (__int64)Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    Heap[2] = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = (HKEY *)v10;
  if ( !v10 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      v17);
    goto LABEL_11;
  }
  if ( hKey[0] )
  {
    LastError = GetLastError();
    RegCloseKey(hKey[0]);
    SetLastError_0(LastError);
  }
  hKey[0] = 0LL;
  Hive = StateSpace::GetHive(a1, a2, hKey);
  v13 = Hive;
  if ( Hive < 0 )
  {
    v16 = 62LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Hive,
      v17);
    goto LABEL_11;
  }
  Hive = StateContainer::CreateContainerKey(v10, hKey[0], a3, 0, a4);
  v13 = Hive;
  if ( Hive < 0 )
  {
    v16 = 69LL;
    goto LABEL_22;
  }
  if ( !a3 || !*a3 )
    hKey[0] = 0LL;
  v11 = 0LL;
  v13 = 0;
  *a5 = v10;
LABEL_11:
  if ( v11 )
    StateContainer::`scalar deleting destructor'(v11);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v13;
}
