/*
 * XREFs of NotifyRedirectedStringChange @ 0x1800BE040
 * Callers:
 *     <none>
 * Callees:
 *     _LoadGlobalCacheGeneration @ 0x18000B710 (_LoadGlobalCacheGeneration.c)
 *     RtlStringCchPrintfW @ 0x18000B9BC (RtlStringCchPrintfW.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     _OpenSubKey @ 0x18007708C (_OpenSubKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x1800BE870 (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // ebx
  ULONG v4; // edi
  int v5; // eax
  NTSTATUS v6; // ecx
  ULONG v7; // r14d
  int v8; // edi
  __int64 v9; // r8
  WCHAR *v10; // rcx
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // r8d
  WCHAR *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r9
  char *v17; // rdx
  WCHAR v18; // r10
  HANDLE v19; // rax
  ULONG v20; // edi
  NTSTATUS v21; // esi
  HANDLE v22; // rcx
  ULONG v23; // esi
  ULONG v24; // r14d
  __int64 v25; // r8
  WCHAR *v26; // rcx
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // r8d
  WCHAR *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r9
  char *v33; // rdx
  WCHAR v34; // r10
  HANDLE v35; // rax
  ULONG v36; // edi
  NTSTATUS v37; // esi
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
    goto LABEL_111;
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
        v11 = -2147024809;
        if ( v9 )
        {
          v11 = 0;
          v12 = 512 - v9;
        }
        else
        {
          v12 = 0LL;
        }
        if ( v11 < 0 )
          goto LABEL_44;
        v13 = 0;
        v14 = &SourceString[v12];
        v15 = 512 - v12;
        if ( 512 == v12 )
          goto LABEL_24;
        v16 = 2147483646LL;
        v17 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v14);
        while ( v16 )
        {
          v18 = *(_WORD *)&v17[(_QWORD)v14];
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          if ( !--v15 )
            goto LABEL_24;
        }
        if ( !v15 )
        {
LABEL_24:
          --v14;
          v13 = -2147024774;
        }
        *v14 = 0;
        if ( v13 < 0 )
        {
LABEL_44:
          if ( Handle )
            CloseGlobalizationUserSettingsKey((char *)Handle);
          v8 = -1073741823;
          goto LABEL_55;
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
        v19 = KeyHandle;
        if ( v8 < 0 )
          v19 = 0LL;
        KeyHandle = v19;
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
            if ( !OpenSubKey(KeyHandle, v48, 0xF003Fu, 0, (HANDLE *)Disposition) )
            {
              v20 = 0;
              while ( 1 )
              {
                Handle = 0LL;
                v21 = NtEnumerateKey(
                        *(HANDLE *)Disposition,
                        v20,
                        KeyBasicInformation,
                        KeyInformation,
                        0x104u,
                        &ResultLength);
                if ( v21 < 0 )
                  break;
                if ( ResultLength >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
                {
                  ++v20;
                }
                else
                {
                  v48[(unsigned __int64)v47 >> 1] = 0;
                  if ( !OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &Handle) )
                  {
                    NtDeleteKey(Handle);
                    NtClose(Handle);
                  }
                }
              }
              if ( v21 != -2147483622 )
              {
                NtClose(*(HANDLE *)Disposition);
                break;
              }
              NtDeleteKey(*(HANDLE *)Disposition);
              NtClose(*(HANDLE *)Disposition);
            }
          }
        }
        v8 = OpenSubKey(KeyHandle, Buffer, 0x20006u, 1, &v42);
        if ( v8 >= 0 )
          NtClose(v42);
      }
LABEL_55:
      v22 = KeyHandle;
      if ( KeyHandle )
        goto LABEL_108;
      goto LABEL_109;
    }
    v23 = ResultLength;
LABEL_60:
    v5 = RtlStringCchPrintfW(Buffer, 11LL, L"%x", v23);
    if ( v5 < 0 )
    {
LABEL_8:
      v6 = v5;
LABEL_110:
      v4 = RtlNtStatusToDosError(v6);
      goto LABEL_111;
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
      v27 = -2147024809;
      if ( v25 )
      {
        v27 = 0;
        v28 = 512 - v25;
      }
      else
      {
        v28 = 0LL;
      }
      if ( v27 < 0 )
        goto LABEL_96;
      v29 = 0;
      v30 = &SourceString[v28];
      v31 = 512 - v28;
      if ( 512 == v28 )
        goto LABEL_76;
      v32 = 2147483646LL;
      v33 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v30);
      while ( v32 )
      {
        v34 = *(WCHAR *)((char *)v30 + (_QWORD)v33);
        if ( !v34 )
          break;
        *v30 = v34;
        --v32;
        ++v30;
        if ( !--v31 )
          goto LABEL_76;
      }
      if ( !v31 )
      {
LABEL_76:
        --v30;
        v29 = -2147024774;
      }
      *v30 = 0;
      if ( v29 < 0 )
      {
LABEL_96:
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v8 = -1073741823;
        goto LABEL_107;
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
      v35 = KeyHandle;
      if ( v8 < 0 )
        v35 = 0LL;
      KeyHandle = v35;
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
          if ( !OpenSubKey(KeyHandle, v48, 0xF003Fu, 0, (HANDLE *)Disposition) )
          {
            v36 = 0;
            while ( 1 )
            {
              Handle = 0LL;
              v37 = NtEnumerateKey(
                      *(HANDLE *)Disposition,
                      v36,
                      KeyBasicInformation,
                      KeyInformation,
                      0x104u,
                      &ResultLength);
              if ( v37 < 0 )
                break;
              if ( ResultLength >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
              {
                ++v36;
              }
              else
              {
                v48[(unsigned __int64)v47 >> 1] = 0;
                if ( !OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &Handle) )
                {
                  NtDeleteKey(Handle);
                  NtClose(Handle);
                }
              }
            }
            if ( v37 != -2147483622 )
            {
              NtClose(*(HANDLE *)Disposition);
              break;
            }
            NtDeleteKey(*(HANDLE *)Disposition);
            NtClose(*(HANDLE *)Disposition);
          }
        }
      }
      v8 = OpenSubKey(KeyHandle, Buffer, 0x20006u, 1, &v42);
      if ( v8 >= 0 )
        NtClose(v42);
    }
LABEL_107:
    v22 = KeyHandle;
    if ( KeyHandle )
    {
LABEL_108:
      NtClose(v22);
      KeyHandle = 0LL;
    }
LABEL_109:
    v6 = v8;
    goto LABEL_110;
  }
  v23 = ResultLength + 1;
  v4 = SetGlobalCacheGeneration(ResultLength + 1);
  if ( !v4 )
    goto LABEL_60;
LABEL_111:
  RtlSetLastWin32Error(v4);
  LOBYTE(v1) = v4 == 0;
  return v1;
}
