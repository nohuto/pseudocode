/*
 * XREFs of ResourceStringCoAllocFormatMessageVA @ 0x180562454
 * Callers:
 *     ResourceStringCoAllocFormatMessage @ 0x180562430 (ResourceStringCoAllocFormatMessage.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     HRESULTFromLastErrorError @ 0x180562804 (HRESULTFromLastErrorError.c)
 */

__int64 ResourceStringCoAllocFormatMessageVA(HMODULE a1, __int64 a2, char **a3, ...)
{
  int ErrorError; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  char *v8; // rax
  char *v9; // rdi
  LPWSTR lpBuffer; // [rsp+20h] [rbp-48h]
  WCHAR Buffer[4]; // [rsp+40h] [rbp-28h] BYREF
  LPCVOID lpSource[4]; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  ErrorError = TResourceStringAllocCopyEx<unsigned short *>(
                 a1,
                 a2,
                 (unsigned __int16)a3,
                 (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_180018D70,
                 lpBuffer,
                 lpSource);
  if ( ErrorError >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource[0], 0, 0, Buffer, 0, (va_list *)va) )
    {
      ErrorError = -2147024882;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v6) );
      v7 = (unsigned int)(v6 + 1);
      v8 = (char *)CoTaskMemAlloc(2 * v7);
      v9 = v8;
      if ( v8 )
      {
        ErrorError = StringCchCopyW(v8, (unsigned int)v7, *(char **)Buffer);
        if ( ErrorError >= 0 )
        {
          *a3 = v9;
          v9 = 0LL;
        }
        CoTaskMemFree(v9);
      }
      LocalFree(*(HLOCAL *)Buffer);
    }
    else
    {
      ErrorError = HRESULTFromLastErrorError(v5);
    }
    LocalFree((HLOCAL)lpSource[0]);
  }
  return (unsigned int)ErrorError;
}
