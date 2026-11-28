/*
 * XREFs of ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14005E7B0
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140014740 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140010C60 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 */

ULONG __fastcall NotifySetEnvironmentVariable(unsigned __int16 **a1, WCHAR *a2, PCWSTR SourceString)
{
  int inited; // eax
  struct _UNICODE_STRING *v7; // r8
  _UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  v8.Length = 0;
  *(_QWORD *)&v8.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v8.Buffer + 2) = 0;
  HIWORD(v8.Buffer) = 0;
  if ( SourceString )
  {
    if ( *SourceString )
    {
      inited = RtlInitUnicodeStringEx(&v8, SourceString);
      if ( inited < 0 )
        return RtlNtStatusToDosError(inited);
    }
  }
  v7 = &v8;
  if ( !v8.Buffer )
    v7 = 0LL;
  return NotifySetEnvironmentVariableUnicode(a1, a2, v7);
}
