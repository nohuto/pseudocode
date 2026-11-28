/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180011C04
 * Callers:
 *     WriteStateContainerValue @ 0x18006AEC0 (WriteStateContainerValue.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B606C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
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
  BYTE *lpData; // rsi
  unsigned int v12; // ebx
  __int64 v13; // rdi
  DWORD cbData; // r13d
  BYTE *Heap; // rax
  LPCWSTR v16; // rdi
  HKEY v17; // rcx
  LSTATUS v19; // eax
  int v20; // eax
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp+50h] BYREF

  if ( (unsigned int)(a3 - 1) > 0x25 )
    v9 = 100000000;
  else
    v9 = dword_180173534[2 * a3];
  v10 = *(_DWORD *)(a1 + 8);
  lpSubKey = 0LL;
  lpValueName = 0LL;
  v21 = 0;
  v26 = 0;
  lpData = 0LL;
  v25 = 0;
  v12 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          v10,
          (unsigned __int16 **)&lpSubKey,
          &v21,
          &v25,
          (unsigned __int16 **)&lpValueName,
          &v26);
  if ( v12 )
    goto LABEL_22;
  v13 = (unsigned int)Size;
  cbData = Size + 8;
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(Size + 8));
  lpData = Heap;
  if ( !Heap )
  {
    v12 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
LABEL_22:
    v16 = lpSubKey;
    goto LABEL_13;
  }
  memcpy_0(Heap, a4, (unsigned int)v13);
  if ( a6 )
    *(_QWORD *)&lpData[v13] = *a6;
  else
    *(_QWORD *)&lpData[v13] = MEMORY[0x7FFE0014];
  v16 = lpSubKey;
  if ( lpSubKey && *lpSubKey )
  {
    v19 = RegCreateKeyExW(*(HKEY *)a1, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    v17 = hKey;
    v12 = v19;
  }
  else
  {
    v17 = *(HKEY *)a1;
    hKey = *(HKEY *)a1;
  }
  if ( v12 )
  {
    if ( v12 != 161 )
      Logging::LogWriteSettingError(v12);
    v20 = 15805;
    goto LABEL_30;
  }
  v12 = RegSetValueExW(v17, lpValueName, 0, v9, lpData, cbData);
  if ( hKey != *(HKEY *)a1 )
    RegCloseKey(hKey);
  if ( v12 )
  {
    if ( v12 != 161 )
      Logging::LogWriteSettingError(v12);
    v20 = 15808;
LABEL_30:
    if ( v12 == 2 )
      v20 = 4312;
    v12 = v20;
  }
LABEL_13:
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( lpData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  return v12;
}
