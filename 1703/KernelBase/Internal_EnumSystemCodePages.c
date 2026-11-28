/*
 * XREFs of Internal_EnumSystemCodePages @ 0x1800B8AF0
 * Callers:
 *     EnumSystemCodePagesW @ 0x1800B87A0 (EnumSystemCodePagesW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     OpenCodePageKey @ 0x180060530 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B8D50 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumSystemCodePages(unsigned int (__fastcall *a1)(const wchar_t *), int a2, int a3)
{
  unsigned __int64 v3; // rbp
  ULONG v7; // r15d
  DWORD v8; // ecx
  ULONG i; // edx
  __int64 v10; // rcx
  int v11; // eax
  NTSTATUS v12; // eax
  ULONG v14[8]; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = 0;
  if ( a1 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFFC) == 0 )
    {
      if ( !gpSysLocHashN )
        SetupSystemLocaleHashNode(0);
      if ( !(unsigned int)OpenCodePageKey() )
        return 0LL;
      memset_0((void *)(v3 + 32), 0, 0x214uLL);
      for ( i = 0; ; i = v7 )
      {
        v12 = NtEnumerateValueKey(
                hCodePageKey,
                i,
                KeyValueFullInformation,
                (PVOID)(v3 + 32),
                0x214u,
                (PULONG)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL));
        if ( v12 == -2147483622 )
        {
          if ( a3 )
          {
            if ( a1(L"65000") == 1 )
              a1(L"65001");
          }
          else if ( (unsigned int)NlsDispatchAnsiEnumProc(
                                    *(_DWORD *)gpSysLocHashN,
                                    (_DWORD)a1,
                                    a2,
                                    (unsigned int)L"65000",
                                    0LL,
                                    0,
                                    0,
                                    0LL,
                                    0) == 1 )
          {
            NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, a2, (unsigned int)L"65001", 0LL, 0, 0, 0LL, 0);
          }
          return 1LL;
        }
        if ( v12 < 0 )
          break;
        v10 = *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) >> 1;
        if ( (unsigned int)v10 <= 5
          && (unsigned __int16)(*(_WORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) - 48) <= 9u
          && ((a2 & 1) == 0 || *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) > 2u)
          && *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) == 1 )
        {
          *(_WORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2 * v10) = 0;
          v11 = a3
              ? a1((const wchar_t *)(v3 + 52))
              : NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, a2, (int)v3 + 52, 0LL, 0, 0, 0LL, 0);
          if ( v11 != 1 )
            return 1LL;
        }
        ++v7;
        memset_0((void *)(v3 + 32), 0, 0x214uLL);
      }
      v8 = 1009;
    }
    else
    {
      v8 = 1004;
    }
  }
  else
  {
    v8 = 87;
  }
  SetLastError_0(v8);
  return 0LL;
}
