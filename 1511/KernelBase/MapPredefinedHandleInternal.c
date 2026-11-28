/*
 * XREFs of MapPredefinedHandleInternal @ 0x18001F890
 * Callers:
 *     RegSaveKeyExW @ 0x1800059B0 (RegSaveKeyExW.c)
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18001DE70 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     RegGetKeySecurity @ 0x180021DD0 (RegGetKeySecurity.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     RegSetKeySecurity @ 0x180022DF0 (RegSetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180054AF0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x180054D00 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x180055060 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x1800586B0 (RegEnumKeyExA.c)
 *     RegEnumValueA @ 0x1800591B0 (RegEnumValueA.c)
 *     RegCreateKeyExInternalA @ 0x1800685A0 (RegCreateKeyExInternalA.c)
 *     RegQueryInfoKeyA @ 0x1800689F0 (RegQueryInfoKeyA.c)
 *     RegSetValueExA @ 0x18006D380 (RegSetValueExA.c)
 *     RegFlushKey @ 0x18006FAF0 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x18006FE10 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x180077A60 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800B5510 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800B56B0 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800B57A0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800B58D0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800B59C0 (RegSaveKeyExA.c)
 * Callees:
 *     LocalOpenLocalMachine @ 0x18001E1F0 (LocalOpenLocalMachine.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     LocalOpenClassesRoot @ 0x18005E380 (LocalOpenClassesRoot.c)
 *     LocalOpenUsers @ 0x180060450 (LocalOpenUsers.c)
 *     AllocatePredefinedHandleUnit @ 0x180061540 (AllocatePredefinedHandleUnit.c)
 *     LocalOpenCurrentUser @ 0x180067950 (LocalOpenCurrentUser.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HANDLE *a3, PVOID *a4)
{
  unsigned int v7; // ebp
  int v9; // r14d
  HANDLE CurrentTransaction; // r12
  __int64 v11; // r14
  HKEY *v12; // r15
  _DWORD *v13; // rax
  ULONG (__fastcall *v14)(__int64, ACCESS_MASK, HANDLE *); // rbx
  ULONG v15; // eax
  ULONG (__fastcall *v16)(__int64, ACCESS_MASK, HANDLE *); // rbp
  ULONG v17; // eax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v19; // rcx
  _QWORD *v20; // rcx
  _DWORD *v21; // rax
  PVOID v22; // rdi
  HKEY v23; // rbx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) == 0 )
  {
    if ( a2 )
      *a2 = a1;
    return 0LL;
  }
  if ( (_DWORD)a1 != -2147483646 )
  {
    switch ( (unsigned int)a1 )
    {
      case 0x80000000:
      case 0x80000001:
      case 0x80000002:
      case 0x80000003:
      case 0x80000004:
        break;
      case 0x80000005:
        v9 = 7;
        goto LABEL_8;
      case 0x80000006:
        v9 = 8;
        goto LABEL_8;
      case 0x80000007:
        v9 = 9;
        goto LABEL_8;
      case 0x80000050:
        v9 = 5;
        goto LABEL_8;
      case 0x80000060:
        v9 = 6;
        goto LABEL_8;
      default:
        goto LABEL_56;
    }
  }
  v9 = (unsigned int)a1 & 0x7FFFFFFF;
  if ( ((unsigned int)a1 & 0x7FFFFFFF) != 0xFFFFFFFF )
  {
LABEL_8:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v11 = 32LL * v9;
    if ( algn_1801BF0C8[v11] != 1 )
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_1801BF0B8 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v16 = *(ULONG (__fastcall **)(__int64, ACCESS_MASK, HANDLE *))((char *)&off_1801BF0C0 + v11);
        if ( v16 == LocalOpenLocalMachine )
        {
          v17 = LocalOpenLocalMachine(0LL, 0x2000000u, (HANDLE *)&hKey);
        }
        else if ( (char *)v16 == (char *)LocalOpenCurrentUser )
        {
          v17 = LocalOpenCurrentUser(0LL, 0x2000000LL, &hKey);
        }
        else if ( (char *)v16 == (char *)LocalOpenUsers )
        {
          v17 = LocalOpenUsers(0LL, 0x2000000LL, &hKey);
        }
        else
        {
          v17 = v16(0LL, 0x2000000LL, (HANDLE *)&hKey);
        }
        v7 = v17;
        if ( v17 )
          goto LABEL_12;
        if ( hKey )
        {
          PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
          v19 = hKey;
          *a4 = PredefinedHandleUnit;
          if ( !PredefinedHandleUnit )
          {
            if ( v19 != HKEY_PERFORMANCE_TEXT
              && (unsigned __int64)(v19 + 0x20000000) > 7
              && v19 != HKEY_PERFORMANCE_NLSTEXT )
            {
              RegCloseKey(v19);
            }
            v7 = 8;
            goto LABEL_12;
          }
          *PredefinedHandleUnit = v19;
          *((_DWORD *)*a4 + 2) = 0;
        }
        RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( algn_1801BF0C8[v11] == 1 )
        {
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( *a4 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
            *a4 = 0LL;
          }
          *a3 = hKey;
          goto LABEL_12;
        }
        if ( *v12 )
        {
          v21 = *(_DWORD **)((char *)&unk_1801BF0B8 + v11);
          v22 = *a4;
          *a4 = v21;
          ++v21[2];
          v23 = hKey;
          hKey = *v12;
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( v22 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
          if ( v23 != HKEY_PERFORMANCE_TEXT
            && (unsigned __int64)(v23 + 0x20000000) > 7
            && v23
            && v23 != HKEY_PERFORMANCE_NLSTEXT )
          {
            RegCloseKey(v23);
          }
          goto LABEL_12;
        }
        v20 = *a4;
        if ( *a4 )
        {
          v20[3] = *(_QWORD *)((char *)&unk_1801BF0B8 + v11);
          *v12 = hKey;
          *(_QWORD *)((char *)&unk_1801BF0B8 + v11) = v20;
          *((_DWORD *)*a4 + 2) = 1;
        }
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
LABEL_12:
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( !v7 && a2 )
        *a2 = hKey;
      return v7;
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v14 = *(ULONG (__fastcall **)(__int64, ACCESS_MASK, HANDLE *))((char *)&off_1801BF0C0 + v11);
    if ( v14 == LocalOpenLocalMachine )
    {
      v15 = LocalOpenLocalMachine(0LL, 0x2000000u, a3);
    }
    else
    {
      if ( (char *)v14 == (char *)LocalOpenUsers )
      {
        v7 = LocalOpenUsers(0LL, 0x2000000LL, a3);
        hKey = (HKEY)*a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenCurrentUser )
      {
        v7 = LocalOpenCurrentUser(0LL, 0x2000000LL, a3);
        hKey = (HKEY)*a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenClassesRoot )
      {
        v7 = LocalOpenClassesRoot(0LL, 0x2000000LL, a3);
        hKey = (HKEY)*a3;
        goto LABEL_12;
      }
      v15 = v14(0LL, 0x2000000LL, a3);
    }
    v7 = v15;
    hKey = (HKEY)*a3;
    goto LABEL_12;
  }
LABEL_56:
  if ( a2 )
    *a2 = a1;
  return 0LL;
}
