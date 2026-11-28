/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800155A0
 * Callers:
 *     OpenStateAtom @ 0x1800192C0 (OpenStateAtom.c)
 * Callees:
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x180012294 (--_GStateAtom@@QEAAPEAXI@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x1800122E4 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     RegGetValueW @ 0x18002CC10 (RegGetValueW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, const unsigned __int16 *a2, _RTL_SRWLOCK **a3)
{
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v7; // rbx
  unsigned int v8; // edx
  unsigned int v9; // edi
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  PVOID pvData; // rax
  DWORD v13; // ecx
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-10h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-8h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pdwType; // [rsp+A8h] [rbp+48h] BYREF

  if ( !a3 )
    return 87LL;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v7 = Heap;
  if ( Heap )
  {
    Heap->Ptr = 0LL;
    LODWORD(Heap[1].Ptr) = 0;
    Heap[2].Ptr = 0LL;
    RtlInitializeSRWLock(Heap + 3);
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    return 14LL;
  }
  v8 = *((_DWORD *)a1 + 2);
  lpValue = 0LL;
  lpSubKey = 0LL;
  v17 = 0;
  v15 = 0;
  v16 = 0;
  v9 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v8,
         (unsigned __int16 **)&lpSubKey,
         &v17,
         &v16,
         (unsigned __int16 **)&lpValue,
         &v15);
  if ( !v9 )
  {
    v10 = *(HKEY *)a1;
    pdwType = 0;
    pcbData = 0;
    ValueW = RegGetValueW(v10, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &pcbData);
    if ( ValueW )
      goto LABEL_19;
    if ( pdwType - 100000001 > 0x24 )
    {
      v9 = 13;
      goto LABEL_12;
    }
    if ( pdwType != 100000013 )
    {
      v9 = 1629;
      goto LABEL_12;
    }
    pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
    v7[2].Ptr = pvData;
    if ( !pvData )
    {
      v9 = 14;
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      goto LABEL_12;
    }
    ValueW = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &pcbData);
    v9 = ValueW;
    if ( ValueW )
    {
LABEL_19:
      v9 = 15811;
      if ( ValueW == 2 )
        v9 = 4312;
      goto LABEL_12;
    }
    v13 = pcbData;
    LODWORD(v7[1].Ptr) = pcbData;
    HIDWORD(v7->Ptr) = v13 - 8;
    LODWORD(v7->Ptr) = v13 - 8;
    StateAtom::ValidateSettingNodes(v7);
  }
LABEL_12:
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( v9 )
    StateAtom::`scalar deleting destructor'(&v7->Ptr);
  else
    *a3 = v7;
  return v9;
}
