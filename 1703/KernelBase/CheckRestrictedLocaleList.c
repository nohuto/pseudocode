/*
 * XREFs of CheckRestrictedLocaleList @ 0x1800B5048
 * Callers:
 *     NlsCheckPolicy @ 0x1800B61C0 (NlsCheckPolicy.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 * Callees:
 *     QueryRegValue @ 0x180031E08 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRestrictedLocaleList(__int16 *a1, int a2)
{
  __int16 *v2; // rdi
  unsigned int v4; // esi
  unsigned int v5; // r15d
  const WCHAR *v6; // rbx
  __int64 v7; // r8
  WCHAR *v8; // rdx
  int v9; // r9d
  WCHAR v10; // ax
  int v11; // r14d
  __int64 v12; // rax
  WCHAR *v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  int v17; // r10d
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v20; // r9
  WCHAR v21; // cx
  NTSTATUS v22; // edi
  const WCHAR *v23; // rdx
  WCHAR *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  WCHAR *v27; // rax
  int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // r8
  char *v31; // r12
  WCHAR v32; // dx
  NTSTATUS v33; // edi
  int RegValue; // eax
  const WCHAR *v35; // rdx
  __int16 *i; // rcx
  const WCHAR *v37; // r8
  __int16 v38; // dx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  __int16 *v41; // [rsp+38h] [rbp-C8h]
  HANDLE v42; // [rsp+40h] [rbp-C0h] BYREF
  char *v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+50h] [rbp-B0h]
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-60h] BYREF
  char v48; // [rsp+4A0h] [rbp+3A0h] BYREF

  v41 = a1;
  KeyHandle = 0LL;
  v2 = a1;
  v43 = &v48;
  v42 = 0LL;
  v4 = 1;
  v5 = 0;
  v6 = &pszBase;
  v7 = 512LL;
  v8 = SourceString;
  v9 = 0;
  while ( v7 != -2147483134 )
  {
    v10 = *(WCHAR *)((char *)v8 + (char *)L"\\Registry\\Machine\\" - (char *)SourceString);
    if ( !v10 )
      break;
    *v8++ = v10;
    if ( !--v7 )
    {
      --v8;
      v9 = -2147024774;
      break;
    }
  }
  *v8 = 0;
  v11 = -2147024809;
  if ( v9 >= 0 )
  {
    v12 = 512LL;
    v13 = SourceString;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = -2147024809;
    if ( v12 )
    {
      v14 = 0;
      v15 = 512 - v12;
    }
    else
    {
      v15 = 0LL;
    }
    if ( v14 >= 0 )
    {
      v16 = &SourceString[v15];
      v17 = 0;
      v18 = 512 - v15;
      if ( v15 == 512 )
        goto LABEL_21;
      v19 = 2147483646LL;
      v20 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v16);
      while ( v19 )
      {
        v21 = *(_WORD *)&v20[(_QWORD)v16];
        if ( !v21 )
          break;
        *v16 = v21;
        --v19;
        ++v16;
        if ( !--v18 )
          goto LABEL_21;
      }
      if ( !v18 )
      {
LABEL_21:
        --v16;
        v17 = -2147024774;
      }
      *v16 = 0;
      if ( v17 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v42;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v44 = 0;
        v22 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v42 )
          CloseGlobalizationUserSettingsKey((char *)v42);
        if ( v22 >= 0 )
        {
          v23 = L"RestrictSystemLocales";
          if ( !a2 )
            v23 = L"RestrictUserLocales";
          if ( (int)QueryRegValue(KeyHandle, v23, (void **)&v43, 0x214u, 4, 0LL) >= 0 )
          {
            v5 = *(_DWORD *)&v43[*((unsigned int *)v43 + 2)];
            if ( v5 <= 1 )
            {
              v2 = v41;
              if ( KeyHandle )
                goto LABEL_60;
              goto LABEL_34;
            }
          }
          NtClose(KeyHandle);
          v5 = 0;
        }
        v2 = v41;
        KeyHandle = 0LL;
      }
    }
  }
LABEL_34:
  if ( !a2 )
  {
    v42 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, 0LL, &DestinationString, &v42) >= 0 )
    {
      SourceString[0] = 0;
      v24 = SourceString;
      v25 = 512LL;
      do
      {
        if ( !*v24 )
          break;
        ++v24;
        --v25;
      }
      while ( v25 );
      if ( v25 )
      {
        v11 = 0;
        v26 = 512 - v25;
      }
      else
      {
        v26 = 0LL;
      }
      if ( v11 < 0 )
        goto LABEL_58;
      v27 = &SourceString[v26];
      v28 = 0;
      v29 = 512 - v26;
      if ( v26 == 512 )
        goto LABEL_50;
      v30 = 2147483646LL;
      v31 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v27);
      while ( v30 )
      {
        v32 = *(_WORD *)&v31[(_QWORD)v27];
        if ( !v32 )
          break;
        *v27 = v32;
        --v30;
        ++v27;
        if ( !--v29 )
          goto LABEL_50;
      }
      if ( !v29 )
      {
LABEL_50:
        --v27;
        v28 = -2147024774;
      }
      *v27 = 0;
      if ( v28 < 0 )
      {
LABEL_58:
        if ( v42 )
          CloseGlobalizationUserSettingsKey((char *)v42);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v42;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        v44 = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v33 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v42 )
          CloseGlobalizationUserSettingsKey((char *)v42);
        if ( v33 >= 0 )
        {
          RegValue = QueryRegValue(KeyHandle, L"RestrictUserLocales", (void **)&v43, 0x214u, 4, 0LL);
          v2 = v41;
          if ( RegValue >= 0 )
            v5 = *(_DWORD *)&v43[*((unsigned int *)v43 + 2)];
        }
        else
        {
          v2 = v41;
          KeyHandle = 0LL;
        }
      }
    }
  }
LABEL_60:
  if ( v5 == 1 )
  {
    v35 = L"AllowableSystemLocaleTagList";
    if ( !a2 )
      v35 = L"AllowableUserLocaleTagList";
    if ( (int)QueryRegValue(KeyHandle, v35, (void **)&v43, 0x214u, 1, 0LL) < 0
      || (v6 = (const WCHAR *)&v43[*((unsigned int *)v43 + 2)], *((_DWORD *)v43 + 3) <= 0x200u) )
    {
      i = v2;
      v37 = &v6[(unsigned __int64)*((unsigned int *)v43 + 3) >> 1];
      if ( v6 < v37 )
      {
        while ( *i || *v6 != 59 && *v6 )
        {
          if ( (unsigned __int16)(*v6 - 65) <= 0x19u )
            *v6 += 32;
          v38 = *i;
          if ( (unsigned __int16)(*i - 65) <= 0x19u )
            v38 += 32;
          if ( *v6 != v38 )
          {
            for ( i = v2 - 1; v6 < v37; ++v6 )
            {
              if ( *v6 == 59 )
                break;
            }
          }
          ++i;
          if ( ++v6 >= v37 )
            goto LABEL_81;
        }
        v4 = 0;
      }
    }
  }
  else
  {
    v4 = 0;
  }
LABEL_81:
  if ( KeyHandle )
    NtClose(KeyHandle);
  return v4;
}
