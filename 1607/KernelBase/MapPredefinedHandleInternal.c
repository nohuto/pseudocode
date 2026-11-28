/*
 * XREFs of MapPredefinedHandleInternal @ 0x18002D920
 * Callers:
 *     RegSetValueExA @ 0x180006A50 (RegSetValueExA.c)
 *     RegSaveKeyExW @ 0x180007510 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180008950 (RegDeleteValueA.c)
 *     RegEnumKeyExA @ 0x180027E70 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180029FB0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002B820 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     RegEnumValueA @ 0x18005E5E0 (RegEnumValueA.c)
 *     RegCreateKeyExInternalA @ 0x18005F260 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180061C30 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x180062580 (RegNotifyChangeKeyValue.c)
 *     RegQueryInfoKeyA @ 0x18006B460 (RegQueryInfoKeyA.c)
 *     RegFlushKey @ 0x1800722A0 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180077C20 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800786F0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800B4490 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800B4630 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800B4720 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800B4850 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800B4940 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     LocalOpenLocalMachine @ 0x18002E350 (LocalOpenLocalMachine.c)
 *     AllocatePredefinedHandleUnit @ 0x180064CF4 (AllocatePredefinedHandleUnit.c)
 *     LocalOpenUsers @ 0x180064D40 (LocalOpenUsers.c)
 *     LocalOpenCurrentUser @ 0x18006AE00 (LocalOpenCurrentUser.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  unsigned int v7; // ebp
  int v9; // r14d
  HANDLE CurrentTransaction; // r12
  __int64 v11; // r14
  HKEY *v12; // r15
  _DWORD *v13; // rax
  __int64 (__fastcall *v14)(_QWORD, __int64, HKEY *); // rax
  unsigned int v15; // eax
  __int64 (__fastcall *v16)(_QWORD, __int64, HKEY *); // rax
  unsigned int v17; // eax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v19; // rcx
  _QWORD *v20; // rcx
  _DWORD *v21; // rax
  PVOID v22; // rsi
  HKEY v23; // rdi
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
        goto LABEL_55;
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
    if ( byte_1801F0068[v11] != 1 && (g_DisableCachingWhileImpersonated != 1 || !NtCurrentTeb()->IsImpersonating) )
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_1801F0058 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v16 = *(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1801F0060 + v11);
        if ( (char *)v16 == (char *)LocalOpenLocalMachine )
        {
          v17 = LocalOpenLocalMachine(0LL, 0x2000000LL, &hKey);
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
          v17 = v16(0LL, 0x2000000LL, &hKey);
        }
        v7 = v17;
        if ( !v17 )
        {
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
          if ( byte_1801F0068[v11] == 1 )
          {
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
            if ( *a4 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
              *a4 = 0LL;
            }
            *a3 = hKey;
          }
          else if ( *v12 )
          {
            v21 = *(_DWORD **)((char *)&unk_1801F0058 + v11);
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
          }
          else
          {
            v20 = *a4;
            if ( *a4 )
            {
              v20[3] = *(_QWORD *)((char *)&unk_1801F0058 + v11);
              *v12 = hKey;
              *(_QWORD *)((char *)&unk_1801F0058 + v11) = v20;
              *((_DWORD *)*a4 + 2) = 1;
            }
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          }
        }
      }
LABEL_12:
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( !v7 && a2 )
        *a2 = hKey;
      return v7;
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v14 = *(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1801F0060 + v11);
    if ( (char *)v14 == (char *)LocalOpenLocalMachine )
    {
      v15 = LocalOpenLocalMachine(0LL, 0x2000000LL, a3);
    }
    else
    {
      if ( (char *)v14 == (char *)LocalOpenUsers )
      {
        v7 = LocalOpenUsers(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenCurrentUser )
      {
        v7 = LocalOpenCurrentUser(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      v15 = v14(0LL, 0x2000000LL, a3);
    }
    v7 = v15;
    hKey = *a3;
    goto LABEL_12;
  }
LABEL_55:
  if ( a2 )
    *a2 = a1;
  return 0LL;
}
