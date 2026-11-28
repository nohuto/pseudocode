/*
 * XREFs of CheckRestrictedLocaleList @ 0x1800B7628
 * Callers:
 *     NlsCheckPolicy @ 0x1800B8780 (NlsCheckPolicy.c)
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 * Callees:
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRestrictedLocaleList(__int16 *a1, int a2)
{
  unsigned int v4; // esi
  const WCHAR *v5; // rbx
  unsigned int v6; // r14d
  WCHAR *v7; // rdx
  __int64 v8; // r8
  int v9; // r9d
  WCHAR v10; // ax
  __int64 v11; // rax
  WCHAR *v12; // rcx
  __int64 v13; // rcx
  WCHAR *v14; // rax
  int v15; // r10d
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // r9
  WCHAR v19; // cx
  NTSTATUS v20; // edi
  const WCHAR *v21; // rdx
  WCHAR *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  WCHAR *v25; // rax
  int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // r15
  WCHAR v30; // dx
  NTSTATUS v31; // edi
  const WCHAR *v32; // rdx
  __int16 *i; // rcx
  const WCHAR *v34; // r8
  __int16 v35; // dx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v38; // [rsp+38h] [rbp-C8h] BYREF
  char *v39; // [rsp+40h] [rbp-C0h] BYREF
  int v40; // [rsp+48h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF
  char v44; // [rsp+490h] [rbp+390h] BYREF

  v39 = &v44;
  KeyHandle = 0LL;
  v38 = 0LL;
  v4 = 1;
  v5 = &word_18017DD84;
  v6 = 0;
  v7 = SourceString;
  v8 = 512LL;
  v9 = 0;
  while ( v8 != -2147483134 )
  {
    v10 = *(WCHAR *)((char *)v7 + (char *)L"\\Registry\\Machine\\" - (char *)SourceString);
    if ( !v10 )
      break;
    *v7++ = v10;
    if ( !--v8 )
    {
      --v7;
      v9 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v9 >= 0 )
  {
    v11 = 512LL;
    v12 = SourceString;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    v13 = v11 ? 512 - v11 : 0LL;
    if ( v11 )
    {
      v14 = &SourceString[v13];
      v15 = 0;
      v16 = 512 - v13;
      if ( v13 == 512 )
        goto LABEL_21;
      v17 = 2147483646LL;
      v18 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v14);
      while ( v17 )
      {
        v19 = *(_WORD *)&v18[(_QWORD)v14];
        if ( !v19 )
          break;
        *v14 = v19;
        --v17;
        ++v14;
        if ( !--v16 )
          goto LABEL_21;
      }
      if ( !v16 )
      {
LABEL_21:
        --v14;
        v15 = -2147024774;
      }
      *v14 = 0;
      if ( v15 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v38;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v40 = 0;
        v20 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v38 )
          CloseGlobalizationUserSettingsKey((char *)v38);
        if ( v20 >= 0 )
        {
          v21 = L"RestrictSystemLocales";
          if ( !a2 )
            v21 = L"RestrictUserLocales";
          if ( (int)QueryRegValue(KeyHandle, v21, (void **)&v39, 0x214u, 4, 0LL) >= 0 )
          {
            v6 = *(_DWORD *)&v39[*((unsigned int *)v39 + 2)];
            if ( v6 <= 1 )
            {
              if ( KeyHandle )
                goto LABEL_60;
              goto LABEL_34;
            }
          }
          NtClose(KeyHandle);
          v6 = 0;
        }
        KeyHandle = 0LL;
      }
    }
  }
LABEL_34:
  if ( !a2 )
  {
    v38 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, 0LL, &DestinationString, &v38) >= 0 )
    {
      SourceString[0] = 0;
      v22 = SourceString;
      v23 = 512LL;
      do
      {
        if ( !*v22 )
          break;
        ++v22;
        --v23;
      }
      while ( v23 );
      if ( v23 )
        v24 = 512 - v23;
      else
        v24 = 0LL;
      if ( !v23 )
        goto LABEL_58;
      v25 = &SourceString[v24];
      v26 = 0;
      v27 = 512 - v24;
      if ( v24 == 512 )
        goto LABEL_50;
      v28 = 2147483646LL;
      v29 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v25);
      while ( v28 )
      {
        v30 = *(_WORD *)&v29[(_QWORD)v25];
        if ( !v30 )
          break;
        *v25 = v30;
        --v28;
        ++v25;
        if ( !--v27 )
          goto LABEL_50;
      }
      if ( !v27 )
      {
LABEL_50:
        --v25;
        v26 = -2147024774;
      }
      *v25 = 0;
      if ( v26 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v38;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v40 = 0;
        v31 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v38 )
          CloseGlobalizationUserSettingsKey((char *)v38);
        if ( v31 >= 0 )
        {
          if ( (int)QueryRegValue(KeyHandle, L"RestrictUserLocales", (void **)&v39, 0x214u, 4, 0LL) >= 0 )
            v6 = *(_DWORD *)&v39[*((unsigned int *)v39 + 2)];
        }
        else
        {
          KeyHandle = 0LL;
        }
      }
      else
      {
LABEL_58:
        if ( v38 )
          CloseGlobalizationUserSettingsKey((char *)v38);
      }
    }
  }
LABEL_60:
  if ( v6 != 1 )
  {
LABEL_79:
    v4 = 0;
    goto LABEL_80;
  }
  v32 = L"AllowableSystemLocaleTagList";
  if ( !a2 )
    v32 = L"AllowableUserLocaleTagList";
  if ( (int)QueryRegValue(KeyHandle, v32, (void **)&v39, 0x214u, 1, 0LL) < 0
    || (v5 = (const WCHAR *)&v39[*((unsigned int *)v39 + 2)], *((_DWORD *)v39 + 3) <= 0x200u) )
  {
    i = a1;
    v34 = &v5[(unsigned __int64)*((unsigned int *)v39 + 3) >> 1];
    if ( v5 < v34 )
    {
      while ( *i || *v5 != 59 && *v5 )
      {
        if ( (unsigned __int16)(*v5 - 65) <= 0x19u )
          *v5 += 32;
        v35 = *i;
        if ( (unsigned __int16)(*i - 65) <= 0x19u )
          v35 += 32;
        if ( *v5 != v35 )
        {
          for ( i = a1 - 1; v5 < v34; ++v5 )
          {
            if ( *v5 == 59 )
              break;
          }
        }
        ++i;
        if ( ++v5 >= v34 )
          goto LABEL_80;
      }
      goto LABEL_79;
    }
  }
LABEL_80:
  if ( KeyHandle )
    NtClose(KeyHandle);
  return v4;
}
