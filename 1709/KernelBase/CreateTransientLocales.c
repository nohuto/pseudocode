/*
 * XREFs of CreateTransientLocales @ 0x180074470
 * Callers:
 *     MakeLocHashNode @ 0x18002E2EC (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     GetLCIDFromTransientLanguageKey @ 0x1800746DC (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800BE8E8 (CreateTransientSpecificChain.c)
 */

__int64 CreateTransientLocales()
{
  HANDLE *v0; // rbp
  __int64 v2; // rcx
  _WORD *v3; // rax
  int v4; // r10d
  char *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  signed __int64 v8; // r9
  __int16 v9; // dx
  NTSTATUS v10; // eax
  char *v11; // rcx
  int v12; // ebx
  HANDLE v13; // rcx
  ULONG v14; // ebx
  unsigned int LCIDFromTransientLanguageKey; // eax
  HANDLE v16; // rcx
  int v17; // edx
  char *v18; // rcx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (HANDLE *)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL);
  if ( dword_180233898 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_180233898 = 1;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 1LL, 0LL, (_UNICODE_STRING *)(v0 + 3), v0 + 1) < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v2 = 512LL;
  v3 = v0 + 80;
  while ( *v3 )
  {
    ++v3;
    if ( !--v2 )
      goto LABEL_28;
  }
  v4 = 0;
  v5 = (char *)v0 + 2 * (512 - v2) + 640;
  v6 = v2;
  v7 = 2147483646LL;
  v8 = (char *)L"Control Panel\\International\\User Profile" - v5;
  while ( v7 )
  {
    v9 = *(_WORD *)&v5[v8];
    if ( !v9 )
      break;
    *(_WORD *)v5 = v9;
    --v7;
    v5 += 2;
    if ( !--v6 )
    {
      v5 -= 2;
      v4 = -2147024774;
      break;
    }
  }
  *(_WORD *)v5 = 0;
  if ( v4 < 0 )
  {
LABEL_28:
    v18 = *(char **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    if ( v18 )
      CloseGlobalizationUserSettingsKey(v18);
    return 0LL;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 3), (PCWSTR)v0 + 320);
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 8);
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 48;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 24;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 64;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0;
  v10 = NtOpenKey(
          (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
          0x20019u,
          (POBJECT_ATTRIBUTES)(v0 + 5));
  v11 = *(char **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  v12 = v10;
  if ( v11 )
    CloseGlobalizationUserSettingsKey(v11);
  if ( v12 < 0 )
  {
    *v0 = 0LL;
    v17 = v12;
LABEL_26:
    WriteRegistryFailureEvent((__int64)(v0 + 80), v17);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) == 1 )
  {
    v17 = 1073741833;
    goto LABEL_26;
  }
LABEL_19:
  if ( v12 < 0 )
    return 0LL;
  v13 = *v0;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
  v14 = 0;
  if ( NtEnumerateKey(v13, 0, KeyBasicInformation, v0 + 12, 0x20Eu, (PULONG)v0 + 5) != -2147483622 )
  {
    do
    {
      *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x70
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)) = 0;
      LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(*v0, v0 + 14);
      if ( LCIDFromTransientLanguageKey )
        CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 14);
      v16 = *v0;
      ++v14;
      *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    }
    while ( NtEnumerateKey(v16, v14, KeyBasicInformation, v0 + 12, 0x20Eu, (PULONG)v0 + 5) != -2147483622 );
  }
  NtClose(*v0);
  return 1LL;
}
