/*
 * XREFs of CreateTransientLocales @ 0x18000E260
 * Callers:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     GetLCIDFromTransientLanguageKey @ 0x1800763A0 (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x1800BBB9C (CreateTransientSpecificChain.c)
 */

__int64 CreateTransientLocales()
{
  HANDLE *v0; // rbp
  __int64 v2; // rcx
  _WORD *v3; // rax
  int v4; // r10d
  __int64 v5; // rax
  char *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  signed __int64 v9; // r8
  __int16 v10; // ax
  NTSTATUS v11; // ebx
  HANDLE v12; // rcx
  ULONG v13; // ebx
  unsigned int LCIDFromTransientLanguageKey; // eax
  HANDLE v15; // rcx
  int v16; // edx
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (HANDLE *)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL);
  if ( dword_18021A658 == 1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_18021A658 = 1;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, v0 + 1) < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v2 = 512LL;
  v3 = v0 + 80;
  while ( *v3 )
  {
    ++v3;
    if ( !--v2 )
      goto LABEL_31;
  }
  v4 = 0;
  v5 = 512 - v2;
  v6 = (char *)v0 + 2 * (512 - v2) + 640;
  v7 = 512 - v5;
  if ( 512 == v5 )
    goto LABEL_30;
  v8 = 2147483646LL;
  v9 = (char *)L"Control Panel\\International\\User Profile" - v6;
  while ( v8 )
  {
    v10 = *(_WORD *)&v6[v9];
    if ( !v10 )
      break;
    *(_WORD *)v6 = v10;
    --v8;
    v6 += 2;
    if ( !--v7 )
      goto LABEL_30;
  }
  if ( !v7 )
  {
LABEL_30:
    v6 -= 2;
    v4 = -2147024774;
  }
  *(_WORD *)v6 = 0;
  if ( v4 < 0 )
  {
LABEL_31:
    if ( *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
      CloseGlobalizationUserSettingsKey();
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
  v11 = NtOpenKey(
          (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
          0x20019u,
          (POBJECT_ATTRIBUTES)(v0 + 5));
  if ( *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
    CloseGlobalizationUserSettingsKey();
  if ( v11 < 0 )
  {
    *v0 = 0LL;
    v16 = v11;
LABEL_28:
    WriteRegistryFailureEvent((__int64)(v0 + 80), v16);
    goto LABEL_21;
  }
  if ( *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) == 1 )
  {
    v16 = 1073741833;
    goto LABEL_28;
  }
LABEL_21:
  if ( v11 < 0 )
    return 0LL;
  v12 = *v0;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
  v13 = 0;
  if ( NtEnumerateKey(v12, 0, KeyBasicInformation, v0 + 12, 0x20Eu, (PULONG)v0 + 5) != -2147483622 )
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
      v15 = *v0;
      ++v13;
      *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    }
    while ( NtEnumerateKey(v15, v13, KeyBasicInformation, v0 + 12, 0x20Eu, (PULONG)v0 + 5) != -2147483622 );
  }
  NtClose(*v0);
  return 1LL;
}
