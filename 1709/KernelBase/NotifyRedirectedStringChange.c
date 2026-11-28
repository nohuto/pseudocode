/*
 * XREFs of NotifyRedirectedStringChange @ 0x1800C0EA0
 * Callers:
 *     <none>
 * Callees:
 *     _OpenSubKey @ 0x18000851C (_OpenSubKey.c)
 *     RtlStringCchPrintfW @ 0x180026ADC (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180026B50 (_LoadGlobalCacheGeneration.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x1800C16E8 (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // ebx
  ULONG v4; // edi
  int v5; // eax
  NTSTATUS v6; // ecx
  ULONG v7; // esi
  int v8; // edi
  __int64 v9; // rcx
  WCHAR *v10; // rdx
  __int64 v11; // rdx
  int v12; // r8d
  WCHAR *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  char *v16; // rdx
  WCHAR v17; // r10
  HANDLE v18; // rax
  ULONG v19; // edi
  NTSTATUS v20; // eax
  NTSTATUS v21; // r14d
  HANDLE v22; // rcx
  ULONG v23; // esi
  ULONG v24; // esi
  __int64 v25; // rcx
  WCHAR *v26; // rdx
  __int64 v27; // rdx
  int v28; // r8d
  WCHAR *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r9
  char *v32; // rdx
  WCHAR v33; // r10
  HANDLE v34; // rax
  ULONG v35; // edi
  NTSTATUS v36; // eax
  NTSTATUS v37; // r14d
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v42; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  wchar_t Buffer[12]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE KeyInformation[12]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v47; // [rsp+CCh] [rbp-34h]
  WCHAR v48[122]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v49[6]; // [rsp+1C4h] [rbp+C4h] BYREF
  WCHAR SourceString[512]; // [rsp+1D0h] [rbp+D0h] BYREF

  v1 = 0;
  ResultLength = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v4 = LoadGlobalCacheGeneration(&ResultLength);
  if ( v4 )
    goto LABEL_123;
  if ( a1 > 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 != 4 )
      {
        RtlSetLastWin32Error(0x57u);
        return 0LL;
      }
      v5 = RtlStringCchPrintfW(Buffer, 11LL, L"Strings");
      if ( v5 < 0 )
        goto LABEL_8;
      KeyHandle = 0LL;
      v42 = 0LL;
      Handle = 0LL;
      v7 = 0;
      v8 = OpenGlobalizationUserSettingsKey(0x2000000u, 2LL, 0LL, &DestinationString, &Handle);
      if ( v8 >= 0 )
      {
        SourceString[0] = 0;
        v9 = 512LL;
        v10 = SourceString;
        do
        {
          if ( !*v10 )
            break;
          ++v10;
          --v9;
        }
        while ( v9 );
        if ( v9 )
          v11 = 512 - v9;
        else
          v11 = 0LL;
        if ( !v9 )
          goto LABEL_46;
        v12 = 0;
        v13 = &SourceString[v11];
        v14 = 512 - v11;
        if ( 512 == v11 )
          goto LABEL_24;
        v15 = 2147483646LL;
        v16 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v13);
        while ( v15 )
        {
          v17 = *(_WORD *)&v16[(_QWORD)v13];
          if ( !v17 )
            break;
          *v13 = v17;
          --v15;
          ++v13;
          if ( !--v14 )
            goto LABEL_24;
        }
        if ( !v14 )
        {
LABEL_24:
          --v13;
          v12 = -2147024774;
        }
        *v13 = 0;
        if ( v12 < 0 )
        {
LABEL_46:
          if ( Handle )
            CloseGlobalizationUserSettingsKey((char *)Handle);
          v8 = -1073741823;
          goto LABEL_61;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition[0] = 0;
        v8 = NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
        if ( v8 < 0 )
          v8 = NtCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v18 = KeyHandle;
        if ( v8 < 0 )
          v18 = 0LL;
        KeyHandle = v18;
      }
      if ( v8 >= 0 )
      {
        while ( 1 )
        {
          *(_QWORD *)Disposition = 0LL;
          if ( NtEnumerateKey(KeyHandle, v7, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
            break;
          if ( ResultLength >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
          {
            ++v7;
          }
          else
          {
            v48[(unsigned __int64)v47 >> 1] = 0;
            if ( OpenSubKey(KeyHandle, v48, 0xF003Fu, 0, (HANDLE *)Disposition) )
            {
              ++v7;
            }
            else
            {
              v19 = 0;
              while ( 1 )
              {
                Handle = 0LL;
                v20 = NtEnumerateKey(
                        *(HANDLE *)Disposition,
                        v19,
                        KeyBasicInformation,
                        KeyInformation,
                        0x104u,
                        &ResultLength);
                v21 = v20;
                if ( v20 < 0 )
                  break;
                if ( ResultLength >= 0x102
                  || (WCHAR *)((char *)v48 + v47) >= v49
                  || (v48[(unsigned __int64)v47 >> 1] = 0, OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &Handle)) )
                {
                  ++v19;
                }
                else
                {
                  v21 = NtDeleteKey(Handle);
                  if ( v21 < 0 )
                    ++v19;
                  NtClose(Handle);
                }
                if ( v21 == -2147483622 )
                  goto LABEL_53;
              }
              if ( v20 != -2147483622 )
              {
                NtClose(*(HANDLE *)Disposition);
                break;
              }
LABEL_53:
              if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                ++v7;
              NtClose(*(HANDLE *)Disposition);
            }
          }
        }
        v8 = OpenSubKey(KeyHandle, Buffer, 0x20006u, 1, &v42);
        if ( v8 >= 0 )
          NtClose(v42);
      }
LABEL_61:
      v22 = KeyHandle;
      if ( KeyHandle )
        goto LABEL_120;
      goto LABEL_121;
    }
    v23 = ResultLength;
LABEL_66:
    v5 = RtlStringCchPrintfW(Buffer, 11LL, L"%x", v23);
    if ( v5 < 0 )
    {
LABEL_8:
      v6 = v5;
LABEL_122:
      v4 = RtlNtStatusToDosError(v6);
      goto LABEL_123;
    }
    KeyHandle = 0LL;
    v42 = 0LL;
    Handle = 0LL;
    v24 = 0;
    v8 = OpenGlobalizationUserSettingsKey(0x2000000u, 2LL, 0LL, &DestinationString, &Handle);
    if ( v8 >= 0 )
    {
      SourceString[0] = 0;
      v25 = 512LL;
      v26 = SourceString;
      do
      {
        if ( !*v26 )
          break;
        ++v26;
        --v25;
      }
      while ( v25 );
      if ( v25 )
        v27 = 512 - v25;
      else
        v27 = 0LL;
      if ( !v25 )
        goto LABEL_104;
      v28 = 0;
      v29 = &SourceString[v27];
      v30 = 512 - v27;
      if ( 512 == v27 )
        goto LABEL_82;
      v31 = 2147483646LL;
      v32 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v29);
      while ( v31 )
      {
        v33 = *(WCHAR *)((char *)v29 + (_QWORD)v32);
        if ( !v33 )
          break;
        *v29 = v33;
        --v31;
        ++v29;
        if ( !--v30 )
          goto LABEL_82;
      }
      if ( !v30 )
      {
LABEL_82:
        --v29;
        v28 = -2147024774;
      }
      *v29 = 0;
      if ( v28 < 0 )
      {
LABEL_104:
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v8 = -1073741823;
        goto LABEL_119;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition[0] = 0;
      v8 = NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
      if ( v8 < 0 )
        v8 = NtCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
      if ( Handle )
        CloseGlobalizationUserSettingsKey((char *)Handle);
      v34 = KeyHandle;
      if ( v8 < 0 )
        v34 = 0LL;
      KeyHandle = v34;
    }
    if ( v8 >= 0 )
    {
      while ( 1 )
      {
        *(_QWORD *)Disposition = 0LL;
        if ( NtEnumerateKey(KeyHandle, v24, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
          break;
        if ( ResultLength >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
        {
          ++v24;
        }
        else
        {
          v48[(unsigned __int64)v47 >> 1] = 0;
          if ( OpenSubKey(KeyHandle, v48, 0xF003Fu, 0, (HANDLE *)Disposition) )
          {
            ++v24;
          }
          else
          {
            v35 = 0;
            while ( 1 )
            {
              Handle = 0LL;
              v36 = NtEnumerateKey(
                      *(HANDLE *)Disposition,
                      v35,
                      KeyBasicInformation,
                      KeyInformation,
                      0x104u,
                      &ResultLength);
              v37 = v36;
              if ( v36 < 0 )
                break;
              if ( ResultLength >= 0x102
                || (WCHAR *)((char *)v48 + v47) >= v49
                || (v48[(unsigned __int64)v47 >> 1] = 0, OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &Handle)) )
              {
                ++v35;
              }
              else
              {
                v37 = NtDeleteKey(Handle);
                if ( v37 < 0 )
                  ++v35;
                NtClose(Handle);
              }
              if ( v37 == -2147483622 )
                goto LABEL_111;
            }
            if ( v36 != -2147483622 )
            {
              NtClose(*(HANDLE *)Disposition);
              break;
            }
LABEL_111:
            if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
              ++v24;
            NtClose(*(HANDLE *)Disposition);
          }
        }
      }
      v8 = OpenSubKey(KeyHandle, Buffer, 0x20006u, 1, &v42);
      if ( v8 >= 0 )
        NtClose(v42);
    }
LABEL_119:
    v22 = KeyHandle;
    if ( KeyHandle )
    {
LABEL_120:
      NtClose(v22);
      KeyHandle = 0LL;
    }
LABEL_121:
    v6 = v8;
    goto LABEL_122;
  }
  v23 = ResultLength + 1;
  v4 = SetGlobalCacheGeneration(ResultLength + 1);
  if ( !v4 )
    goto LABEL_66;
LABEL_123:
  RtlSetLastWin32Error(v4);
  LOBYTE(v1) = v4 == 0;
  return v1;
}
