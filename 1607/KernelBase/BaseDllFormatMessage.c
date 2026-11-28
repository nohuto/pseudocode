/*
 * XREFs of BaseDllFormatMessage @ 0x1800322B4
 * Callers:
 *     FormatMessageW @ 0x180032270 (FormatMessageW.c)
 *     FormatMessageA @ 0x180072E00 (FormatMessageA.c)
 * Callees:
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     LocalAlloc @ 0x1800320A0 (LocalAlloc.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 *     LocalReAlloc @ 0x18005C4B0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CBA4 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        __int64 a2,
        WCHAR *a3,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  WCHAR *v8; // r14
  WCHAR *Text; // r15
  ULONG v10; // esi
  unsigned int v11; // eax
  bool v12; // bl
  ULONG v13; // eax
  unsigned __int64 v14; // r13
  HMODULE i; // rdi
  WCHAR *v16; // r12
  HMODULE Library; // rax
  NTSTATUS Message; // eax
  NTSTATUS v19; // ebx
  __int64 v20; // rax
  unsigned int v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  ULONG Length; // edi
  WCHAR *Buffer; // rax
  BOOLEAN v26; // r8
  ULONG v27; // ecx
  WCHAR *v29; // r8
  WCHAR *v30; // rax
  NTSTATUS v31; // ecx
  int v32; // eax
  unsigned __int64 v33; // rax
  HMODULE v34; // [rsp+58h] [rbp-69h]
  bool v35; // [rsp+60h] [rbp-61h]
  ULONG ReturnLength; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int v37; // [rsp+68h] [rbp-59h]
  ULONG MaximumWidth; // [rsp+6Ch] [rbp-55h]
  unsigned __int64 v39; // [rsp+70h] [rbp-51h]
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+78h] [rbp-49h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-41h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-31h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+A0h] [rbp-21h] BYREF
  int v45; // [rsp+110h] [rbp+4Fh] BYREF
  ULONG v46; // [rsp+120h] [rbp+5Fh]

  v46 = a4;
  v45 = a2;
  v8 = a6;
  Text = a3;
  v10 = a4;
  v39 = 0LL;
  if ( a6 )
  {
    if ( (a2 & 0x100) != 0 )
      *(_QWORD *)a6 = 0LL;
    ParseContext.fFlags = 0;
    LOBYTE(a6) = 0;
    v11 = (unsigned int)a2 >> 13;
    LOBYTE(v11) = (a2 & 0x2000) != 0;
    v12 = (a2 & 0x200) != 0;
    v37 = v11;
    v13 = (unsigned __int8)a2;
    LODWORD(v14) = 0;
    v35 = v12;
    i = 0LL;
    v34 = 0LL;
    if ( (unsigned __int8)a2 == 255 )
      v13 = -1;
    UnicodeString.Buffer = 0LL;
    MaximumWidth = v13;
    v16 = 0LL;
    if ( (a2 & 0x400) == 0 )
    {
      if ( (a2 & 0x800) != 0 )
      {
        LOBYTE(a2) = 1;
        Library = (HMODULE)BasepMapModuleHandle(a3, a2);
LABEL_9:
        for ( i = Library; ; i = (HMODULE)BaseDllHandle )
        {
          v34 = i;
          Message = RtlFindMessage(i, 0xBu, Language, v10, &MessageResourceEntry);
          v19 = Message;
          if ( Message >= 0 )
            break;
          if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
            goto LABEL_30;
          if ( (v45 & 0x1800) != 0x1800 )
          {
            if ( (v45 & 0x1000) != 0 && i == (HMODULE)BaseDllHandle )
            {
              Library = (HMODULE)BasepNetMsg;
              if ( !BasepNetMsg )
              {
                Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
                BasepNetMsg = (__int64)Library;
LABEL_72:
                if ( !Library )
                  goto LABEL_30;
              }
            }
            else
            {
              if ( (v45 & 0x1000) == 0 || !BasepNetMsg || (v10 & 0x1FFF0000) != 0xD0000 || i != (HMODULE)BasepNetMsg )
                goto LABEL_30;
              Library = (HMODULE)BasepMfErrorMsg;
              if ( !BasepMfErrorMsg )
              {
                Library = LoadLibraryExW(L"mferror.dll", 0LL, 2u);
                BasepMfErrorMsg = (__int64)Library;
                goto LABEL_72;
              }
            }
            goto LABEL_9;
          }
          v45 &= ~0x800u;
LABEL_47:
          if ( (v10 & 0xFFFF0000) == 0x80070000 )
          {
            v10 = (unsigned __int16)v10;
            v46 = (unsigned __int16)v10;
          }
        }
        if ( (MessageResourceEntry->Flags & 1) != 0 )
        {
          Text = (WCHAR *)MessageResourceEntry->Text;
LABEL_13:
          v12 = v35;
          LOWORD(a2) = v45;
          goto LABEL_14;
        }
        RtlInitAnsiString(&DestinationString, (PCSZ)MessageResourceEntry->Text);
        v19 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
        if ( v19 >= 0 )
        {
          Text = UnicodeString.Buffer;
          goto LABEL_13;
        }
      }
      else
      {
        if ( (a2 & 0x1000) != 0 )
          goto LABEL_47;
        v19 = -1073741811;
      }
LABEL_30:
      RtlFreeUnicodeString(&UnicodeString);
      if ( v16 )
      {
        if ( (_DWORD)v14 )
          *(_QWORD *)v8 = v16;
        else
          LocalFree(v16);
      }
      if ( (_DWORD)v14 && (v45 & 0x1800) != 0 && v8 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
      {
        if ( (v45 & 0x100) != 0 )
        {
          if ( !*v8 )
            goto LABEL_35;
          v29 = *(WCHAR **)v8;
        }
        else
        {
          v29 = v8;
        }
        BasepNotifyLoadStringResource(i, v10, v29, &v45);
      }
LABEL_35:
      if ( v19 < 0 )
      {
        v31 = v19;
      }
      else
      {
        if ( (_DWORD)v14 )
          return (unsigned int)v14;
        v31 = -2147483598;
      }
      BaseSetLastNTError(v31);
      return (unsigned int)v14;
    }
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( Text[v20] );
      if ( !v12 )
        LODWORD(v20) = 4 * v20;
      v21 = a7 + 1;
      v22 = v20 + 1;
      v23 = a7 + 1;
      if ( v22 > a7 + 1 )
        v23 = v22;
      Length = 2 * v23;
      v39 = (2 * v23 + 0x1FFFF) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, 2 * v23);
      v16 = Buffer;
      if ( !Buffer )
      {
LABEL_84:
        v19 = -1073741801;
LABEL_29:
        v10 = v46;
        i = v34;
        goto LABEL_30;
      }
    }
    else
    {
      v21 = a7;
      Buffer = v8;
      Length = 2 * a7;
    }
    v26 = v12;
    while ( 1 )
    {
      v19 = RtlFormatMessageEx(
              Text,
              MaximumWidth,
              v26,
              a1,
              v37,
              Arguments,
              Buffer,
              Length,
              &ReturnLength,
              &ParseContext);
      if ( v19 >= 0 )
        break;
      if ( v19 != -2147483643 )
        goto LABEL_29;
      if ( (v45 & 0x100) == 0 )
      {
        if ( v21 )
          v8[v21 - 1] = 0;
        v19 = -1073741789;
        goto LABEL_29;
      }
      v32 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_84;
      Length = v32 - 2;
      v33 = (unsigned int)(v32 - 2);
      if ( v33 > v39 )
      {
        if ( (_BYTE)a6 )
          goto LABEL_29;
        if ( v33 > v39 )
        {
          LOBYTE(a6) = 1;
          Length = v39;
        }
      }
      Buffer = (WCHAR *)LocalReAlloc(v16, Length, 2u);
      if ( !Buffer )
        goto LABEL_84;
      v26 = v35;
      v16 = Buffer;
    }
    v27 = ReturnLength;
    v14 = ((unsigned __int64)ReturnLength - 2) >> 1;
    if ( (v45 & 0x100) != 0 )
    {
      if ( ReturnLength < 2 * (unsigned __int64)v21 )
      {
        v27 = 2 * v21;
        ReturnLength = 2 * v21;
      }
      if ( Length - v27 >= 0x400 || Length >> 1 > v27 )
      {
        v30 = (WCHAR *)LocalReAlloc(v16, v27, 2u);
        i = v34;
        v10 = v46;
        if ( v30 )
          v16 = v30;
        goto LABEL_30;
      }
    }
    goto LABEL_29;
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
