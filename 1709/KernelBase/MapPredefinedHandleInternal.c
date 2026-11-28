/*
 * XREFs of MapPredefinedHandleInternal @ 0x18003F500
 * Callers:
 *     RegSaveKeyExW @ 0x180007210 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x1800086D0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x18001CF70 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18001D030 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x18001DBE0 (RegCreateKeyExInternalA.c)
 *     RegDeleteKeyExInternalW @ 0x18001DE30 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x18001DF10 (RegQueryInfoKeyA.c)
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     RegSetKeySecurity @ 0x18001E4A0 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x18001E620 (RegEnumValueA.c)
 *     RegGetKeySecurity @ 0x18001EA70 (RegGetKeySecurity.c)
 *     RegNotifyChangeKeyValue @ 0x18001ECE0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x18001EDF0 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18003D120 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 *     RegLoadKeyW @ 0x180080DB0 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800832C0 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800C9D90 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C9F30 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800CA020 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800CA6D0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800CAB50 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800CAC80 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800CAD70 (RegSaveKeyExA.c)
 * Callees:
 *     LocalOpenClassesRoot @ 0x18001F9C0 (LocalOpenClassesRoot.c)
 *     LocalOpenUsers @ 0x18001FBF0 (LocalOpenUsers.c)
 *     LocalOpenLocalMachine @ 0x18003E870 (LocalOpenLocalMachine.c)
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     AllocatePredefinedHandleUnit @ 0x18006E680 (AllocatePredefinedHandleUnit.c)
 *     LocalOpenCurrentUser @ 0x180074140 (LocalOpenCurrentUser.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  unsigned int v7; // r14d
  __int64 v9; // r15
  HANDLE CurrentTransaction; // r12
  __int64 v11; // r15
  HKEY *v12; // r13
  _DWORD *v13; // rax
  ULONG (__fastcall *v14)(__int64, __int64, __int64); // rax
  int v15; // r14d
  NTSTATUS v16; // esi
  ULONG v17; // eax
  __int64 (__fastcall *v18)(_QWORD, __int64, HKEY *); // rax
  ULONG v19; // eax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v21; // rcx
  _QWORD *v22; // rcx
  _DWORD *v23; // rax
  HKEY v24; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-59h] BYREF
  PVOID v26; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-49h]
  __int64 v28; // [rsp+48h] [rbp-41h]
  __int128 v29; // [rsp+50h] [rbp-39h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  char v31; // [rsp+A0h] [rbp+17h] BYREF
  PVOID P; // [rsp+F0h] [rbp+67h] BYREF
  int KeySetInformation; // [rsp+100h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) == 0 )
  {
LABEL_3:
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
        v9 = 7LL;
        goto LABEL_8;
      case 0x80000006:
        v9 = 8LL;
        goto LABEL_8;
      case 0x80000007:
        v9 = 9LL;
        goto LABEL_8;
      case 0x80000050:
        v9 = 5LL;
        goto LABEL_8;
      case 0x80000060:
        v9 = 6LL;
        goto LABEL_8;
      default:
        goto LABEL_3;
    }
  }
  v9 = (unsigned int)a1;
  LODWORD(v9) = (unsigned int)a1 & 0x7FFFFFFF;
LABEL_8:
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v11 = 32 * v9;
  if ( algn_180230268[v11] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
  {
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v14 = *(ULONG (__fastcall **)(__int64, __int64, __int64))((char *)&off_180230260 + v11);
    if ( (char *)v14 != (char *)LocalOpenLocalMachine )
    {
      if ( v14 == LocalOpenUsers )
      {
        v7 = LocalOpenUsers(0LL, 0x2000000LL, (__int64)a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenClassesRoot )
      {
        v7 = LocalOpenClassesRoot(0LL, 0x2000000LL, (__int64)a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenCurrentUser )
      {
        v7 = LocalOpenCurrentUser(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      v17 = v14(0LL, 0x2000000LL, (__int64)a3);
LABEL_25:
      v7 = v17;
      hKey = *a3;
      goto LABEL_12;
    }
    LODWORD(v27) = 48;
    *(_QWORD *)&v29 = L"\"\"";
    v28 = 0LL;
    DWORD2(v29) = 64;
    *(_OWORD *)&ObjectAttributes.Length = v27;
    *(_OWORD *)&ObjectAttributes.ObjectName = v29;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = ConstructKernelKeyPath(
            0x2000000,
            (unsigned int)&ObjectAttributes,
            (unsigned int)&KeySetInformation,
            (unsigned int)&v31,
            (__int64)&P,
            (__int64)&v26);
    if ( v15 >= 0 )
    {
      v16 = NtOpenKeyEx(&KeyHandle, 0x2000000u, &ObjectAttributes, 0);
      if ( v26 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
      if ( v16 >= 0 )
      {
        if ( (_BYTE)P )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            v15 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( v15 < 0 )
            {
              NtClose(KeyHandle);
              goto LABEL_24;
            }
          }
        }
        *a3 = (HKEY)KeyHandle;
      }
      v15 = v16;
    }
LABEL_24:
    v17 = RtlNtStatusToDosError(v15);
    goto LABEL_25;
  }
  v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
  if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
  {
    v13 = *(_DWORD **)((char *)&unk_180230258 + v11);
    *a4 = v13;
    ++v13[2];
    hKey = *v12;
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  }
  else
  {
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v18 = *(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_180230260 + v11);
    if ( (char *)v18 == (char *)LocalOpenUsers )
    {
      v19 = LocalOpenUsers(0LL, 0x2000000LL, (__int64)&hKey);
    }
    else if ( (char *)v18 == (char *)LocalOpenLocalMachine )
    {
      v19 = LocalOpenLocalMachine(0LL, 0x2000000u, (HANDLE *)&hKey);
    }
    else if ( (char *)v18 == (char *)LocalOpenCurrentUser )
    {
      v19 = LocalOpenCurrentUser(0LL, 0x2000000LL, &hKey);
    }
    else
    {
      v19 = v18(0LL, 0x2000000LL, &hKey);
    }
    v7 = v19;
    if ( !v19 )
    {
      if ( hKey )
      {
        PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
        v21 = hKey;
        *a4 = PredefinedHandleUnit;
        if ( !PredefinedHandleUnit )
        {
          if ( v21 != HKEY_PERFORMANCE_TEXT
            && (unsigned __int64)(v21 + 0x20000000) > 7
            && v21 != HKEY_PERFORMANCE_NLSTEXT )
          {
            RegCloseKey(v21);
          }
          v7 = 8;
          goto LABEL_12;
        }
        *PredefinedHandleUnit = v21;
        *((_DWORD *)*a4 + 2) = v7;
      }
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( algn_180230268[v11] == 1 )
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
        P = *a4;
        v23 = *(_DWORD **)((char *)&unk_180230258 + v11);
        *a4 = v23;
        ++v23[2];
        v24 = hKey;
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v24 != HKEY_PERFORMANCE_TEXT
          && (unsigned __int64)(v24 + 0x20000000) > 7
          && v24
          && v24 != HKEY_PERFORMANCE_NLSTEXT )
        {
          RegCloseKey(v24);
        }
      }
      else
      {
        v22 = *a4;
        if ( *a4 )
        {
          v22[3] = *(_QWORD *)((char *)&unk_180230258 + v11);
          *v12 = hKey;
          *(_QWORD *)((char *)&unk_180230258 + v11) = v22;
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
