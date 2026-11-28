/*
 * XREFs of Internal_EnumSystemLanguageGroups @ 0x1800736A0
 * Callers:
 *     EnumSystemLanguageGroupsW @ 0x180073680 (EnumSystemLanguageGroupsW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenLangGroupsKey @ 0x180029728 (OpenLangGroupsKey.c)
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A78C0 (NlsDispatchAnsiEnumProc.c)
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
  __int16 v12; // cx
  bool v13; // cc
  int v14; // ecx
  NTSTATUS v15; // eax
  __int64 v16; // rax
  int v17; // ebx
  int v18; // eax
  DWORD v20; // ecx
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
        v12 = *(_WORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x34);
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
          || (v16 = v11,
              v17 = 0,
              *(_WORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2 * v16) = 0,
              RtlInitUnicodeString((PUNICODE_STRING)(v4 + 16), (PCWSTR)(v4 + 52)),
              RtlUnicodeStringToInteger((PCUNICODE_STRING)(v4 + 16), 0x10u, (PULONG)(v4 + 4)))
          || !(unsigned int)GetStringTableEntry(
                              *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                              (void *)(v4 + 576),
                              260,
                              3)
          || (!a4
            ? (v18 = NlsDispatchAnsiEnumProc(
                       *(_DWORD *)gpSysLocHashN,
                       (_DWORD)a1,
                       a2,
                       (int)v4 + 52,
                       v4 + 576,
                       *(_DWORD *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                       (unsigned int)(*(_DWORD *)v4 != 1) + 1,
                       a3,
                       3))
            : (LOBYTE(v17) = *(_DWORD *)v4 != 1,
               v18 = a1(
                       *(unsigned int *)(((unsigned __int64)&Value & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                       v4 + 52,
                       v4 + 576,
                       (unsigned int)(v17 + 1),
                       a3)),
              v18 == 1) )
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
      v20 = 1009;
    }
    else
    {
      v20 = 1004;
    }
  }
  else
  {
    v20 = 87;
  }
  SetLastError_0(v20);
  return 0LL;
}
