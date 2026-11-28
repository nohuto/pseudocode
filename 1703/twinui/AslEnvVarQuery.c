/*
 * XREFs of AslEnvVarQuery @ 0x18003BA04
 * Callers:
 *     AslEnvExpandStrings @ 0x18003B898 (AslEnvExpandStrings.c)
 * Callees:
 *     _wcsnicmp_0 @ 0x180120DF6 (_wcsnicmp_0.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *Environment,
        WCHAR *Name,
        unsigned __int64 NameLength,
        wchar_t *Value,
        unsigned __int64 ValueLength,
        unsigned __int64 *ReturnLength)
{
  unsigned int v6; // edi
  const wchar_t *v7; // rbp
  const wchar_t *v11; // r13
  WCHAR *i; // r15
  WCHAR v13; // bx
  WCHAR v14; // ax
  int v15; // r8d
  WCHAR *v16; // rdx
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  WCHAR v22; // ax
  __int64 v23; // rsi
  HMODULE Library; // rax
  HMODULE v25; // rbx
  __int64 (*ProcAddress)(void); // rax
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rcx

  v6 = 0;
  v7 = &Name[NameLength];
  if ( NameLength < 0xA || wcsnicmp_0(Name, L"systemroot", 0xAuLL) )
  {
    if ( Environment )
    {
      while ( 1 )
      {
        if ( !*Environment )
          return (unsigned int)-1073741568;
        v11 = Environment;
        for ( i = Name; i < v7; ++i )
        {
          if ( !*Environment )
            break;
          v13 = RtlUpcaseUnicodeChar(*Environment);
          if ( v13 != RtlUpcaseUnicodeChar(*i) )
            break;
          ++Environment;
        }
        if ( i == v7 && (v14 = *Environment, *Environment == 61) )
        {
          v15 = 1;
        }
        else
        {
          v22 = *Environment;
          v15 = 0;
          if ( !*Environment )
            goto LABEL_27;
          do
          {
            if ( v22 == 61 && Environment != v11 )
              break;
            v22 = *++Environment;
          }
          while ( *Environment );
          v14 = *Environment;
          if ( !*Environment )
            goto LABEL_27;
        }
        v16 = Environment;
        if ( v14 )
        {
          v17 = 0LL;
          do
          {
            if ( (__int64)(v17 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
              break;
            ++Environment;
            v17 += 2LL;
          }
          while ( *Environment );
        }
        if ( v15 )
        {
          v18 = v16 + 1;
          v19 = ((char *)Environment - v18) >> 1;
          if ( v19 < ValueLength )
          {
            v20 = v19;
            *ReturnLength = v19;
            goto LABEL_19;
          }
          if ( Value && ValueLength )
            *Value = 0;
          v28 = v19 + 1;
          goto LABEL_42;
        }
LABEL_27:
        ++Environment;
      }
    }
    return (unsigned int)-1073741568;
  }
  else
  {
    v23 = (__int64)qword_18067EFB8;
    if ( !qword_18067EFB8 )
    {
      v23 = 2147352624LL;
      Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
      v25 = Library;
      if ( Library )
      {
        ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
        if ( ProcAddress )
          v23 = ProcAddress();
        FreeLibrary(v25);
      }
      qword_18067EFB8 = (void *)v23;
    }
    v27 = -1LL;
    do
      ++v27;
    while ( *(_WORD *)(v23 + 2 * v27) );
    if ( v27 < ValueLength )
    {
      v18 = (_BYTE *)v23;
      *ReturnLength = v27;
      v20 = v27;
LABEL_19:
      memcpy_0(Value, v18, v20 * 2);
      Value[v20] = 0;
    }
    else
    {
      if ( Value && ValueLength )
        *Value = 0;
      v28 = v27 + 1;
LABEL_42:
      v6 = -1073741789;
      *ReturnLength = v28;
    }
  }
  return v6;
}
