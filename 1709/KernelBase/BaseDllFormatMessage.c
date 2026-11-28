/*
 * XREFs of BaseDllFormatMessage @ 0x1800467F0
 * Callers:
 *     FormatMessageW @ 0x1800467B0 (FormatMessageW.c)
 *     FormatMessageA @ 0x18007AE30 (FormatMessageA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18005C620 (BasepLoadLibraryAsDataFileInternal.c)
 *     LocalReAlloc @ 0x180061A40 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        int a2,
        WCHAR *Text,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  WCHAR *v8; // r14
  unsigned __int64 v9; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  ULONG v13; // eax
  int v14; // r13d
  BOOLEAN v15; // r15
  PVOID ImageBaseAddress; // rsi
  WCHAR *v17; // r12
  NTSTATUS Message; // eax
  NTSTATUS v19; // r15d
  __int64 v20; // rax
  ULONG Length; // esi
  WCHAR *Buffer; // rax
  va_list *v23; // r13
  ULONG v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  WCHAR *v28; // r8
  ULONG v29; // eax
  PVOID v30; // rax
  int v31; // eax
  USHORT v32; // dx
  NTSTATUS v33; // ebx
  WCHAR *v34; // rax
  NTSTATUS v35; // ecx
  PVOID v36; // rax
  int v37; // eax
  WCHAR *v38; // rax
  int inited; // eax
  USHORT v40; // dx
  NTSTATUS v41; // ebx
  bool v42; // zf
  char v43; // [rsp+58h] [rbp-B0h]
  BOOLEAN v44; // [rsp+59h] [rbp-AFh]
  __int64 v45; // [rsp+60h] [rbp-A8h]
  BOOLEAN v46; // [rsp+68h] [rbp-A0h]
  ULONG ReturnLength; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONG MaximumWidth[2]; // [rsp+70h] [rbp-98h]
  PWSTR Path; // [rsp+78h] [rbp-90h] BYREF
  PVOID v50; // [rsp+80h] [rbp-88h] BYREF
  PWSTR DllPath; // [rsp+88h] [rbp-80h] BYREF
  PVOID DllHandle; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v53; // [rsp+98h] [rbp-70h]
  _UNICODE_STRING Source; // [rsp+A0h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  PWSTR v56; // [rsp+C0h] [rbp-48h] BYREF
  PWSTR SearchPaths; // [rsp+C8h] [rbp-40h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+D0h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+D8h] [rbp-30h] BYREF
  _STRING SourceString; // [rsp+E8h] [rbp-20h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+F8h] [rbp-10h] BYREF
  int v63; // [rsp+170h] [rbp+68h] BYREF
  ULONG v64; // [rsp+180h] [rbp+78h]

  v64 = a4;
  v63 = a2;
  v8 = a6;
  LODWORD(v9) = 0;
  v53 = 0LL;
  v11 = a7;
  v12 = a7;
  if ( a6 )
  {
    if ( (a2 & 0x100) != 0 )
      *(_QWORD *)a6 = 0LL;
    v13 = (unsigned __int8)a2;
    v14 = a2 & 0x200;
    ParseContext.fFlags = 0;
    v43 = 0;
    v44 = v14 != 0;
    v45 = 0LL;
    v15 = (a2 & 0x2000) != 0;
    UnicodeString.Buffer = 0LL;
    v46 = v15;
    ImageBaseAddress = 0LL;
    v17 = 0LL;
    if ( (unsigned __int8)a2 == 255 )
      v13 = -1;
    MaximumWidth[1] = v13;
    if ( (a2 & 0x400) == 0 )
    {
      if ( (a2 & 0x800) != 0 )
      {
        if ( Text )
        {
          ImageBaseAddress = Text;
          v45 = (__int64)Text;
        }
        else
        {
          ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
          v45 = (__int64)ImageBaseAddress;
        }
        while ( 1 )
        {
          Message = RtlFindMessage(ImageBaseAddress, 0xBu, Language, a4, &MessageResourceEntry);
          v19 = Message;
          if ( Message >= 0 )
            break;
          if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
            goto LABEL_29;
          if ( (v63 & 0x1800) == 0x1800 )
          {
            a4 = v64;
            v63 &= ~0x800u;
LABEL_46:
            ImageBaseAddress = (PVOID)BaseDllHandle;
            v29 = (unsigned __int16)a4;
            v45 = BaseDllHandle;
            if ( (a4 & 0xFFFF0000) != 0x80070000 )
              v29 = a4;
            a4 = v29;
            v64 = v29;
          }
          else if ( (v63 & 0x1000) != 0 && ImageBaseAddress == (PVOID)BaseDllHandle )
          {
            v36 = (PVOID)BasepNetMsg;
            if ( !BasepNetMsg )
            {
              inited = RtlInitUnicodeStringEx(&Source, L"netmsg.dll");
              if ( inited < 0 )
                goto LABEL_104;
              v40 = Source.Length;
              if ( !Source.Length )
                goto LABEL_103;
              do
              {
                if ( Source.Buffer[((unsigned __int64)v40 >> 1) - 1] != 32 )
                  break;
                v42 = v40 == 2;
                v40 -= 2;
                Source.Length = v40;
              }
              while ( !v42 );
              v8 = a6;
              if ( !v40 )
              {
LABEL_103:
                BaseSetLastNTError(-1073741811);
                BasepNetMsg = 0LL;
                goto LABEL_29;
              }
              v50 = 0LL;
              inited = LdrGetDllPath(Source.Buffer, 0, &Path, &v56);
              if ( inited < 0 )
              {
LABEL_104:
                BaseSetLastNTError(inited);
                BasepNetMsg = 0LL;
                goto LABEL_29;
              }
              v41 = BasepLoadLibraryAsDataFileInternal(&Source, Path, (ULONG)v56, &v50);
              RtlReleasePath(Path);
              if ( v41 < 0 )
              {
                BaseSetLastNTError(v41);
                BasepNetMsg = 0LL;
                goto LABEL_29;
              }
              v36 = v50;
              BasepNetMsg = (__int64)v50;
              if ( !v50 )
                goto LABEL_29;
            }
            a4 = v64;
            ImageBaseAddress = v36;
            v45 = (__int64)v36;
          }
          else
          {
            if ( (v63 & 0x1000) == 0 )
              goto LABEL_29;
            if ( !BasepNetMsg )
              goto LABEL_29;
            a4 = v64;
            if ( (v64 & 0x1FFF0000) != 0xD0000 || ImageBaseAddress != (PVOID)BasepNetMsg )
              goto LABEL_29;
            v30 = (PVOID)BasepMfErrorMsg;
            if ( !BasepMfErrorMsg )
            {
              v31 = RtlInitUnicodeStringEx(&DestinationString, L"mferror.dll");
              if ( v31 < 0 )
                goto LABEL_107;
              v32 = DestinationString.Length;
              if ( !DestinationString.Length )
                goto LABEL_106;
              do
              {
                if ( DestinationString.Buffer[((unsigned __int64)v32 >> 1) - 1] != 32 )
                  break;
                v42 = v32 == 2;
                v32 -= 2;
                DestinationString.Length = v32;
              }
              while ( !v42 );
              v8 = a6;
              if ( !v32 )
              {
LABEL_106:
                BaseSetLastNTError(-1073741811);
                BasepMfErrorMsg = 0LL;
                goto LABEL_29;
              }
              DllHandle = 0LL;
              v31 = LdrGetDllPath(DestinationString.Buffer, 0, &DllPath, &SearchPaths);
              if ( v31 < 0 )
              {
LABEL_107:
                BaseSetLastNTError(v31);
                BasepMfErrorMsg = 0LL;
                goto LABEL_29;
              }
              v33 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, (ULONG)SearchPaths, &DllHandle);
              RtlReleasePath(DllPath);
              if ( v33 < 0 )
              {
                BaseSetLastNTError(v33);
                BasepMfErrorMsg = 0LL;
                goto LABEL_29;
              }
              v30 = DllHandle;
              BasepMfErrorMsg = (__int64)DllHandle;
              if ( !DllHandle )
                goto LABEL_29;
              a4 = v64;
            }
            ImageBaseAddress = v30;
            v45 = (__int64)v30;
          }
        }
        if ( (MessageResourceEntry->Flags & 1) != 0 )
        {
          Text = (WCHAR *)MessageResourceEntry->Text;
LABEL_13:
          v11 = a7;
          v12 = a7;
          v15 = v46;
          LOWORD(a2) = v63;
          goto LABEL_14;
        }
        RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
        v19 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
        if ( v19 >= 0 )
        {
          Text = UnicodeString.Buffer;
          goto LABEL_13;
        }
      }
      else
      {
        if ( (a2 & 0x1000) != 0 )
          goto LABEL_46;
        v19 = -1073741811;
      }
LABEL_29:
      RtlFreeUnicodeString(&UnicodeString);
      if ( v17 )
      {
        if ( !(_DWORD)v9 )
        {
          LocalFree(v17);
          goto LABEL_34;
        }
        *(_QWORD *)v8 = v17;
      }
      if ( (_DWORD)v9 && (v63 & 0x1800) != 0 && v8 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v26, v25) )
      {
        if ( (v63 & 0x100) != 0 )
        {
          if ( !*v8 )
            goto LABEL_34;
          v28 = *(WCHAR **)v8;
        }
        else
        {
          v28 = v8;
        }
        BasepNotifyLoadStringResource(ImageBaseAddress, v64, v28, &v63);
      }
LABEL_34:
      if ( v19 < 0 )
      {
        v35 = v19;
      }
      else
      {
        if ( (_DWORD)v9 )
          return (unsigned int)v9;
        v35 = -2147483598;
      }
      BaseSetLastNTError(v35);
      return (unsigned int)v9;
    }
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( Text[v20] );
      if ( !v14 )
        LODWORD(v20) = 4 * v20;
      a7 = v11 + 1;
      if ( (int)v20 + 1 <= v11 + 1 )
        LODWORD(v20) = v12;
      Length = 2 * v20 + 2;
      v53 = (2 * (_DWORD)v20 + 131073) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, Length);
      v17 = Buffer;
      if ( !Buffer )
      {
LABEL_110:
        v19 = -1073741801;
        goto LABEL_28;
      }
    }
    else
    {
      Length = 2 * v11;
      Buffer = v8;
    }
    v23 = Arguments;
    v19 = RtlFormatMessageEx(
            Text,
            MaximumWidth[1],
            v44,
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
        if ( (v63 & 0x100) == 0 )
        {
          if ( a7 )
            v8[a7 - 1] = 0;
          v19 = -1073741789;
          break;
        }
        v37 = 2 * Length;
        if ( Length >= 2 * Length )
          goto LABEL_110;
        Length = v37 - 2;
        if ( (unsigned int)(v37 - 2) > v53 )
        {
          if ( v43 )
            break;
          v43 = 1;
          Length = v53;
        }
        v38 = (WCHAR *)LocalReAlloc(v17, Length, 2u);
        if ( !v38 )
          goto LABEL_110;
        v17 = v38;
        v19 = RtlFormatMessageEx(Text, MaximumWidth[1], v44, a1, v46, v23, v38, Length, &ReturnLength, &ParseContext);
        if ( v19 >= 0 )
          goto LABEL_23;
      }
    }
    else
    {
LABEL_23:
      v24 = ReturnLength;
      v9 = ((unsigned __int64)ReturnLength - 2) >> 1;
      if ( (v63 & 0x100) != 0 )
      {
        if ( ReturnLength < 2 * (unsigned __int64)a7 )
        {
          v24 = 2 * a7;
          ReturnLength = 2 * a7;
        }
        if ( Length - v24 >= 0x400 || Length >> 1 > v24 )
        {
          v34 = (WCHAR *)LocalReAlloc(v17, v24, 2u);
          ImageBaseAddress = (PVOID)v45;
          if ( v34 )
            v17 = v34;
          goto LABEL_29;
        }
      }
    }
LABEL_28:
    ImageBaseAddress = (PVOID)v45;
    goto LABEL_29;
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
