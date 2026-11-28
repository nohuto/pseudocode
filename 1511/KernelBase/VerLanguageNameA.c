/*
 * XREFs of VerLanguageNameA @ 0x18005CF70
 * Callers:
 *     <none>
 * Callees:
 *     SafeMultToUShort @ 0x18005D044 (SafeMultToUShort.c)
 *     VerLanguageNameW @ 0x18005D190 (VerLanguageNameW.c)
 */

DWORD __stdcall VerLanguageNameA(DWORD wLang, LPSTR szLang, DWORD cchLang)
{
  WCHAR *Heap; // rax
  DWORD v7; // eax
  __int64 v8; // rdx
  DWORD Length; // ebx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  if ( cchLang )
  {
    if ( szLang )
    {
      if ( (int)SafeMultToUShort(cchLang, szLang, &SourceString.MaximumLength) >= 0 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * cchLang);
        SourceString.Buffer = Heap;
        if ( Heap )
        {
          v7 = VerLanguageNameW(wLang, Heap, cchLang);
          if ( (int)SafeMultToUShort(v7, v8, &SourceString) >= 0 )
          {
            DestinationString.Buffer = szLang;
            DestinationString.MaximumLength = cchLang;
            DestinationString.Length = cchLang;
            RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
            Length = DestinationString.Length;
            RtlFreeUnicodeString(&SourceString);
            return Length;
          }
          RtlFreeUnicodeString(&SourceString);
        }
      }
    }
  }
  return 0;
}
