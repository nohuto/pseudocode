/*
 * XREFs of BaseDllFormatMessage @ 0x180028124
 * Callers:
 *     FormatMessageW @ 0x1800280E0 (FormatMessageW.c)
 *     FormatMessageA @ 0x18006C770 (FormatMessageA.c)
 * Callees:
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     BasepMapModuleHandle @ 0x180028844 (BasepMapModuleHandle.c)
 *     LocalReAlloc @ 0x180057690 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007C794 (IsTermsrvDeleteKeyPresent.c)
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
  ULONG v9; // edi
  WCHAR *Text; // r15
  unsigned int v11; // eax
  bool v12; // bl
  ULONG v13; // eax
  HMODULE i; // r13
  WCHAR *v15; // r12
  HMODULE Library; // rax
  NTSTATUS Message; // eax
  int v18; // ebx
  __int64 v19; // rax
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // ecx
  ULONG Length; // edi
  WCHAR *Buffer; // rax
  BOOLEAN v25; // r8
  ULONG v26; // ecx
  unsigned __int64 v27; // r15
  __int64 v28; // rdx
  __int64 v29; // rcx
  WCHAR *v31; // r8
  WCHAR *v32; // rax
  int v33; // eax
  unsigned __int64 v34; // rax
  bool v35; // [rsp+60h] [rbp-61h]
  ULONG ReturnLength; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int v37; // [rsp+68h] [rbp-59h]
  ULONG MaximumWidth; // [rsp+6Ch] [rbp-55h]
  unsigned __int64 v39; // [rsp+70h] [rbp-51h]
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-49h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+88h] [rbp-39h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-31h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+A0h] [rbp-21h] BYREF
  int v45; // [rsp+110h] [rbp+4Fh] BYREF
  ULONG v46; // [rsp+120h] [rbp+5Fh]

  v46 = a4;
  v45 = a2;
  v8 = a6;
  v39 = 0LL;
  v9 = a4;
  Text = a3;
  if ( !a6 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  if ( (a2 & 0x100) != 0 )
    *(_QWORD *)a6 = 0LL;
  ParseContext.fFlags = 0;
  v11 = (unsigned int)a2 >> 13;
  LOBYTE(v11) = (a2 & 0x2000) != 0;
  v12 = (a2 & 0x200) != 0;
  v37 = v11;
  v13 = (unsigned __int8)a2;
  i = 0LL;
  v35 = v12;
  LOBYTE(a6) = 0;
  v15 = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v13 = -1;
  UnicodeString.Buffer = 0LL;
  MaximumWidth = v13;
  if ( (a2 & 0x400) != 0 )
  {
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( Text[v19] );
      if ( !v12 )
        LODWORD(v19) = 4 * v19;
      v20 = a7 + 1;
      v21 = v19 + 1;
      v22 = a7 + 1;
      if ( v21 > a7 + 1 )
        v22 = v21;
      Length = 2 * v22;
      v39 = (2 * v22 + 0x1FFFF) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, 2 * v22);
      v15 = Buffer;
      if ( !Buffer )
      {
LABEL_84:
        v18 = -1073741801;
LABEL_60:
        v9 = v46;
        goto LABEL_61;
      }
    }
    else
    {
      v20 = a7;
      Buffer = v8;
      Length = 2 * a7;
    }
    v25 = v12;
    while ( 1 )
    {
      v18 = RtlFormatMessageEx(
              Text,
              MaximumWidth,
              v25,
              a1,
              v37,
              Arguments,
              Buffer,
              Length,
              &ReturnLength,
              &ParseContext);
      if ( v18 >= 0 )
      {
        v26 = ReturnLength;
        v27 = ((unsigned __int64)ReturnLength - 2) >> 1;
        if ( (v45 & 0x100) == 0 )
          goto LABEL_29;
        if ( ReturnLength < 2 * (unsigned __int64)v20 )
        {
          v26 = 2 * v20;
          ReturnLength = 2 * v20;
        }
        if ( Length - v26 >= 0x400 || Length >> 1 > v26 )
        {
          v32 = (WCHAR *)LocalReAlloc(v15, v26, 2u);
          v9 = v46;
          if ( v32 )
            v15 = v32;
        }
        else
        {
LABEL_29:
          v9 = v46;
        }
        goto LABEL_30;
      }
      if ( v18 != -2147483643 )
        goto LABEL_60;
      if ( (v45 & 0x100) == 0 )
        break;
      v33 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_84;
      Length = v33 - 2;
      v34 = (unsigned int)(v33 - 2);
      if ( v34 > v39 )
      {
        if ( (_BYTE)a6 )
          goto LABEL_60;
        if ( v34 > v39 )
        {
          LOBYTE(a6) = 1;
          Length = v39;
        }
      }
      Buffer = (WCHAR *)LocalReAlloc(v15, Length, 2u);
      if ( !Buffer )
        goto LABEL_84;
      v25 = v35;
      v15 = Buffer;
    }
    if ( v20 )
      v8[v20 - 1] = 0;
    v18 = -1073741789;
    goto LABEL_60;
  }
  if ( (a2 & 0x800) != 0 )
  {
    LOBYTE(a2) = 1;
    Library = (HMODULE)BasepMapModuleHandle(a3, a2);
LABEL_9:
    for ( i = Library; ; i = (HMODULE)BaseDllHandle )
    {
      Message = RtlFindMessage(i, 0xBu, Language, v9, &MessageResourceEntry);
      v18 = Message;
      if ( Message >= 0 )
        break;
      if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
        goto LABEL_61;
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
              goto LABEL_61;
          }
        }
        else
        {
          if ( (v45 & 0x1000) == 0 || !BasepNetMsg || (v9 & 0x1FFF0000) != 0xD0000 || i != (HMODULE)BasepNetMsg )
            goto LABEL_61;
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
      if ( (v9 & 0xFFFF0000) == 0x80070000 )
      {
        v9 = (unsigned __int16)v9;
        v46 = (unsigned __int16)v9;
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
    v18 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v18 >= 0 )
    {
      Text = UnicodeString.Buffer;
      goto LABEL_13;
    }
  }
  else
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_47;
    v18 = -1073741811;
  }
LABEL_61:
  LODWORD(v27) = 0;
LABEL_30:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v15 )
  {
    if ( (_DWORD)v27 )
      *(_QWORD *)v8 = v15;
    else
      LocalFree(v15);
  }
  if ( !(_DWORD)v27 || (v45 & 0x1800) == 0 || !v8 || !(unsigned __int8)IsTermsrvDeleteKeyPresent(v29, v28) )
    goto LABEL_35;
  if ( (v45 & 0x100) == 0 )
  {
    v31 = v8;
    goto LABEL_44;
  }
  if ( *v8 )
  {
    v31 = *(WCHAR **)v8;
LABEL_44:
    BasepNotifyLoadStringResource(i, v9, v31, &v45);
  }
LABEL_35:
  if ( v18 < 0 )
    BaseSetLastNTError(v18);
  return (unsigned int)v27;
}
