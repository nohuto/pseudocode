/*
 * XREFs of Internal_EnumSystemLanguageGroups @ 0x180080A60
 * Callers:
 *     EnumSystemLanguageGroupsW @ 0x180080A40 (EnumSystemLanguageGroupsW.c)
 * Callees:
 *     GetStringTableEntry @ 0x180027D80 (GetStringTableEntry.c)
 *     OpenLangGroupsKey @ 0x18002C2D0 (OpenLangGroupsKey.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800BB3F0 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumSystemLanguageGroups(
        __int64 (__fastcall *a1)(_QWORD, unsigned __int64, unsigned __int64, _QWORD, __int64),
        int a2,
        __int64 a3,
        int a4)
{
  unsigned __int64 v4; // rbp
  ULONG v9; // r15d
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  bool v13; // cc
  int v14; // ecx
  NTSTATUS v15; // eax
  int v16; // eax
  DWORD v18; // ecx
  ULONG Value; // [rsp+70h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL;
  if ( a1 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFFC) == 0 )
    {
      if ( !gpSysLocHashN )
        SetupSystemLocaleHashNode(0);
      if ( !(unsigned int)OpenLangGroupsKey() )
        return 0LL;
      v9 = 0;
      memset_0((void *)(v4 + 32), 0, 0x214uLL);
      v10 = NtEnumerateValueKey(hLangGroupsKey, 0, KeyValueFullInformation, (PVOID)(v4 + 32), 0x214u, (PULONG)(v4 + 8));
      if ( v10 == -2147483622 )
        return 1LL;
      while ( v10 >= 0 )
      {
        v11 = *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) >> 1;
        if ( v11 > 2 )
          goto LABEL_36;
        v12 = *(_QWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x34);
        if ( (unsigned __int16)(v12 - 48) > 9u && (unsigned __int16)((v12 | 0x20) - 97) > 5u )
          goto LABEL_36;
        if ( (a2 & 1) != 0 && *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) <= 2u
          || *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) != 1 )
        {
          goto LABEL_36;
        }
        v13 = *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) <= 2u;
        v14 = 0;
        *(_DWORD *)v4 = 0;
        if ( !v13 )
        {
          RtlInitUnicodeString(
            (PUNICODE_STRING)(v4 + 16),
            (PCWSTR)(*(unsigned int *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) + v4 + 32));
          v15 = RtlUnicodeStringToInteger(
                  (PCUNICODE_STRING)(v4 + 16),
                  0x10u,
                  (PULONG)((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL));
          v14 = *(_DWORD *)v4;
          if ( v15 )
            v14 = 0;
          *(_DWORD *)v4 = v14;
        }
        if ( (a2 & 1) != 0 && v14 != 1
          || (*(_WORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2LL * v11) = 0,
              RtlInitUnicodeString((PUNICODE_STRING)(v4 + 16), (PCWSTR)(v4 + 52)),
              RtlUnicodeStringToInteger((PCUNICODE_STRING)(v4 + 16), 0x10u, (PULONG)(v4 + 4)))
          || !(unsigned int)GetStringTableEntry(
                              *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                              (void *)(v4 + 576),
                              260,
                              3)
          || (!a4
            ? (v16 = NlsDispatchAnsiEnumProc(
                       *(_DWORD *)gpSysLocHashN,
                       (_DWORD)a1,
                       a2,
                       (int)v4 + 52,
                       v4 + 576,
                       *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                       (unsigned int)(*(_DWORD *)v4 != 1) + 1,
                       a3,
                       3))
            : (v16 = a1(
                       *(unsigned int *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                       v4 + 52,
                       v4 + 576,
                       (unsigned int)(*(_DWORD *)v4 != 1) + 1,
                       a3)),
              v16 == 1) )
        {
LABEL_36:
          ++v9;
          memset_0((void *)(v4 + 32), 0, 0x214uLL);
          v10 = NtEnumerateValueKey(
                  hLangGroupsKey,
                  v9,
                  KeyValueFullInformation,
                  (PVOID)(v4 + 32),
                  0x214u,
                  (PULONG)(v4 + 8));
          if ( v10 != -2147483622 )
            continue;
        }
        return 1LL;
      }
      v18 = 1009;
    }
    else
    {
      v18 = 1004;
    }
  }
  else
  {
    v18 = 87;
  }
  SetLastError_0(v18);
  return 0LL;
}
