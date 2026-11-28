/*
 * XREFs of BaseDllFormatMessage @ 0x1800366F0
 * Callers:
 *     FormatMessageW @ 0x1800366B0 (FormatMessageW.c)
 *     FormatMessageA @ 0x180073EA0 (FormatMessageA.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18003FE80 (BasepLoadLibraryAsDataFileInternal.c)
 *     LocalReAlloc @ 0x18005DCB0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        int a2,
        WCHAR *ImageBaseAddress,
        ULONG a4,
        ULONG Language,
        PWSTR a6,
        unsigned int a7,
        va_list *Arguments)
{
  PWSTR v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  ULONG v13; // r14d
  int v14; // r15d
  BOOLEAN v15; // r12
  WCHAR *v16; // r13
  ULONG v17; // eax
  NTSTATUS Message; // eax
  NTSTATUS v19; // r14d
  ULONG Length; // r15d
  WCHAR *Buffer; // rax
  ULONG v22; // ecx
  PWSTR v24; // r8
  __int64 v25; // rax
  WCHAR *v26; // rax
  WCHAR *v27; // rax
  NTSTATUS inited; // eax
  USHORT v29; // dx
  int v30; // edi
  __int64 v31; // rcx
  int v32; // eax
  WCHAR *v33; // rax
  HMODULE Library; // rax
  bool v35; // zf
  char v36; // [rsp+58h] [rbp-B0h]
  BOOLEAN v37; // [rsp+59h] [rbp-AFh]
  WCHAR *v38; // [rsp+60h] [rbp-A8h]
  ULONG v39; // [rsp+68h] [rbp-A0h]
  ULONG ReturnLength; // [rsp+6Ch] [rbp-9Ch] BYREF
  PWSTR DllPath; // [rsp+78h] [rbp-90h] BYREF
  PVOID DllHandle; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v43; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  PWSTR SearchPaths; // [rsp+A0h] [rbp-68h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+A8h] [rbp-60h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-58h] BYREF
  _STRING SourceString; // [rsp+C0h] [rbp-48h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+D0h] [rbp-38h] BYREF
  int v51; // [rsp+140h] [rbp+38h] BYREF
  ULONG v52; // [rsp+150h] [rbp+48h]

  v52 = a4;
  v51 = a2;
  v8 = a6;
  LODWORD(v9) = 0;
  v43 = 0LL;
  v11 = a7;
  v12 = a7;
  if ( a6 )
  {
    if ( (a2 & 0x100) != 0 )
      *(_QWORD *)a6 = 0LL;
    v13 = (unsigned __int8)a2;
    v14 = a2 & 0x200;
    ParseContext.fFlags = 0;
    v36 = 0;
    v37 = v14 != 0;
    v38 = 0LL;
    v15 = (a2 & 0x2000) != 0;
    UnicodeString.Buffer = 0LL;
    v16 = 0LL;
    if ( (unsigned __int8)a2 == 255 )
      v13 = -1;
    v39 = v13;
    if ( (a2 & 0x400) != 0 )
    {
LABEL_17:
      if ( (a2 & 0x100) != 0 )
      {
        v25 = -1LL;
        do
          ++v25;
        while ( ImageBaseAddress[v25] );
        if ( !v14 )
          LODWORD(v25) = 4 * v25;
        a7 = v11 + 1;
        if ( (int)v25 + 1 <= v11 + 1 )
          LODWORD(v25) = v12;
        Length = 2 * v25 + 2;
        v43 = (2 * (_DWORD)v25 + 131073) & 0xFFFE0000;
        Buffer = (WCHAR *)LocalAlloc(0, Length);
        v16 = Buffer;
        if ( !Buffer )
        {
LABEL_100:
          v19 = -1073741801;
          goto LABEL_21;
        }
      }
      else
      {
        Length = 2 * v11;
        Buffer = v8;
      }
      v19 = RtlFormatMessageEx(
              ImageBaseAddress,
              v13,
              v37,
              a1,
              v15,
              Arguments,
              Buffer,
              Length,
              &ReturnLength,
              &ParseContext);
      if ( v19 < 0 )
      {
        while ( v19 == -2147483643 )
        {
          if ( (v51 & 0x100) == 0 )
          {
            if ( a7 )
              v8[a7 - 1] = 0;
            v19 = -1073741789;
            goto LABEL_21;
          }
          v32 = 2 * Length;
          if ( Length >= 2 * Length )
            goto LABEL_100;
          Length = v32 - 2;
          if ( (unsigned int)(v32 - 2) > v43 )
          {
            if ( v36 )
              goto LABEL_21;
            if ( Length > v43 )
            {
              v36 = 1;
              Length = v43;
            }
          }
          v33 = (WCHAR *)LocalReAlloc(v16, Length, 2u);
          if ( !v33 )
            goto LABEL_100;
          v16 = v33;
          v19 = RtlFormatMessageEx(
                  ImageBaseAddress,
                  v39,
                  v37,
                  a1,
                  v15,
                  Arguments,
                  v33,
                  Length,
                  &ReturnLength,
                  &ParseContext);
          if ( v19 >= 0 )
            goto LABEL_20;
        }
        goto LABEL_21;
      }
LABEL_20:
      v22 = ReturnLength;
      v9 = ((unsigned __int64)ReturnLength - 2) >> 1;
      if ( (v51 & 0x100) == 0 )
        goto LABEL_21;
      if ( ReturnLength < 2 * (unsigned __int64)a7 )
      {
        v22 = 2 * a7;
        ReturnLength = 2 * a7;
      }
      if ( Length - v22 < 0x400 && Length >> 1 <= v22 )
      {
LABEL_21:
        ImageBaseAddress = v38;
        goto LABEL_22;
      }
      v26 = (WCHAR *)LocalReAlloc(v16, v22, 2u);
      ImageBaseAddress = v38;
      if ( v26 )
        v16 = v26;
    }
    else
    {
      if ( (a2 & 0x800) != 0 )
      {
        if ( !ImageBaseAddress )
          ImageBaseAddress = (WCHAR *)NtCurrentPeb()->ImageBaseAddress;
        goto LABEL_12;
      }
      if ( (a2 & 0x1000) != 0 )
      {
        while ( 1 )
        {
          ImageBaseAddress = (WCHAR *)BaseDllHandle;
          v17 = (unsigned __int16)a4;
          if ( (a4 & 0xFFFF0000) != 0x80070000 )
            v17 = a4;
          a4 = v17;
          v52 = v17;
LABEL_12:
          v38 = ImageBaseAddress;
          while ( 1 )
          {
            Message = RtlFindMessage(ImageBaseAddress, 0xBu, Language, a4, &MessageResourceEntry);
            v19 = Message;
            if ( Message >= 0 )
            {
              if ( (MessageResourceEntry->Flags & 1) != 0 )
              {
                ImageBaseAddress = (WCHAR *)MessageResourceEntry->Text;
              }
              else
              {
                RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
                v19 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
                if ( v19 < 0 )
                  goto LABEL_21;
                ImageBaseAddress = UnicodeString.Buffer;
              }
              v11 = a7;
              v12 = a7;
              v13 = v39;
              LOWORD(a2) = v51;
              goto LABEL_17;
            }
            if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
              goto LABEL_22;
            if ( (v51 & 0x1800) == 0x1800 )
              break;
            if ( (v51 & 0x1000) != 0 && ImageBaseAddress == BaseDllHandle )
            {
              Library = (HMODULE)BasepNetMsg;
              if ( !BasepNetMsg )
              {
                Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
                BasepNetMsg = (__int64)Library;
                if ( !Library )
                  goto LABEL_22;
              }
              a4 = v52;
              ImageBaseAddress = (WCHAR *)Library;
              v38 = (WCHAR *)Library;
            }
            else
            {
              if ( (v51 & 0x1000) == 0 )
                goto LABEL_22;
              if ( !BasepNetMsg )
                goto LABEL_22;
              a4 = v52;
              if ( (v52 & 0x1FFF0000) != 0xD0000 || ImageBaseAddress != (WCHAR *)BasepNetMsg )
                goto LABEL_22;
              v27 = (WCHAR *)BasepMfErrorMsg;
              if ( !BasepMfErrorMsg )
              {
                inited = RtlInitUnicodeStringEx(&DestinationString, L"mferror.dll");
                if ( inited < 0 )
                  goto LABEL_97;
                v29 = DestinationString.Length;
                if ( !DestinationString.Length )
                  goto LABEL_96;
                do
                {
                  if ( DestinationString.Buffer[((unsigned __int64)v29 >> 1) - 1] != 32 )
                    break;
                  v35 = v29 == 2;
                  v29 -= 2;
                  DestinationString.Length = v29;
                }
                while ( !v35 );
                v8 = a6;
                if ( !v29 )
                {
LABEL_96:
                  BaseSetLastNTError(3221225485LL);
                  BasepMfErrorMsg = 0LL;
                  goto LABEL_22;
                }
                DllHandle = 0LL;
                inited = LdrGetDllPath(DestinationString.Buffer, 0, &DllPath, &SearchPaths);
                if ( inited < 0 )
                {
LABEL_97:
                  BaseSetLastNTError((unsigned int)inited);
                  BasepMfErrorMsg = 0LL;
                  goto LABEL_22;
                }
                v30 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &DllHandle);
                RtlReleasePath(DllPath);
                if ( v30 < 0 )
                {
                  BaseSetLastNTError((unsigned int)v30);
                  BasepMfErrorMsg = 0LL;
                  goto LABEL_21;
                }
                v27 = (WCHAR *)DllHandle;
                BasepMfErrorMsg = (__int64)DllHandle;
                if ( !DllHandle )
                  goto LABEL_21;
                a4 = v52;
              }
              ImageBaseAddress = v27;
              v38 = v27;
            }
          }
          a4 = v52;
          v51 &= ~0x800u;
        }
      }
      v19 = -1073741811;
      ImageBaseAddress = 0LL;
    }
LABEL_22:
    RtlFreeUnicodeString(&UnicodeString);
    if ( v16 )
    {
      if ( !(_DWORD)v9 )
      {
        LocalFree(v16);
        goto LABEL_25;
      }
      *(_QWORD *)v8 = v16;
    }
    if ( (_DWORD)v9 && (v51 & 0x1800) != 0 && v8 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
    {
      if ( (v51 & 0x100) == 0 )
      {
        v24 = v8;
LABEL_32:
        BasepNotifyLoadStringResource(ImageBaseAddress, v52, v24, &v51);
        goto LABEL_25;
      }
      if ( *v8 )
      {
        v24 = *(PWSTR *)v8;
        goto LABEL_32;
      }
    }
LABEL_25:
    if ( v19 < 0 )
    {
      v31 = (unsigned int)v19;
    }
    else
    {
      if ( (_DWORD)v9 )
        return (unsigned int)v9;
      v31 = 2147483698LL;
    }
    BaseSetLastNTError(v31);
    return (unsigned int)v9;
  }
  BaseSetLastNTError(3221225485LL);
  return 0LL;
}
