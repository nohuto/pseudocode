/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002F0A0
 * Callers:
 *     WriteStateContainerValue @ 0x180069E40 (WriteStateContainerValue.c)
 * Callees:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002FC38 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        const void *a4,
        size_t Size,
        _QWORD *a6)
{
  DWORD v9; // r15d
  unsigned int v10; // edx
  BYTE *v11; // rsi
  unsigned int v12; // ebx
  size_t v13; // rdi
  DWORD v14; // r13d
  BYTE *Heap; // rax
  PVOID v16; // rdi
  LSTATUS v18; // eax
  HKEY v19; // rcx
  int v20; // eax
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+58h] [rbp-18h] BYREF
  PVOID v23; // [rsp+60h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp+50h] BYREF

  if ( (unsigned int)(a3 - 1) > 0x25 )
    v9 = 100000000;
  else
    v9 = dword_18010C594[2 * a3];
  v10 = *(_DWORD *)(a1 + 8);
  P = 0LL;
  v23 = 0LL;
  v21 = 0;
  v26 = 0;
  v11 = 0LL;
  v25 = 0;
  v12 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          v10,
          (unsigned __int16 **)&P,
          &v21,
          &v25,
          (unsigned __int16 **)&v23,
          &v26);
  if ( v12 )
    goto LABEL_7;
  v13 = (unsigned int)Size;
  v14 = Size + 8;
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(Size + 8));
  v11 = Heap;
  if ( !Heap )
  {
    v12 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
LABEL_7:
    v16 = P;
    goto LABEL_8;
  }
  memcpy_0(Heap, a4, v13);
  if ( a6 )
    *(_QWORD *)&v11[v13] = *a6;
  else
    *(_QWORD *)&v11[v13] = MEMORY[0x7FFE0014];
  v16 = P;
  if ( P && *(_WORD *)P )
  {
    v18 = RegCreateKeyExW(*(HKEY *)a1, (LPCWSTR)P, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    v19 = hKey;
    v12 = v18;
  }
  else
  {
    v19 = *(HKEY *)a1;
    hKey = *(HKEY *)a1;
  }
  if ( v12 )
  {
    if ( v12 != 161 )
      Logging::LogWriteSettingError(v12);
    v20 = 15805;
    goto LABEL_29;
  }
  v12 = RegSetValueExW(v19, (LPCWSTR)v23, 0, v9, v11, v14);
  if ( hKey != *(HKEY *)a1 )
    RegCloseKey(hKey);
  if ( v12 )
  {
    if ( v12 != 161 )
      Logging::LogWriteSettingError(v12);
    v20 = 15808;
LABEL_29:
    if ( v12 == 2 )
      v20 = 4312;
    v12 = v20;
  }
LABEL_8:
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v23 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v12;
}
