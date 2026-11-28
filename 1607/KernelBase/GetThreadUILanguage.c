/*
 * XREFs of GetThreadUILanguage @ 0x18001FFA0
 * Callers:
 *     SetThreadUILanguage @ 0x180039320 (SetThreadUILanguage.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180017910 (GetUserDefaultUILanguage.c)
 *     NlsConvertStringToIntegerW @ 0x1800200A4 (NlsConvertStringToIntegerW.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  WCHAR *v0; // rbx
  NTSTATUS ThreadPreferredUILanguages; // edi
  unsigned int v2; // eax
  LANGID UserDefaultUILanguage; // di
  ULONG v5; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG v9; // [rsp+30h] [rbp-D8h] BYREF
  int v10; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  v9 = 0;
  NumberOfLanguages = 0;
  v10 = 0;
  ReturnLength = 260;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v5 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v0 = Heap;
      if ( Heap )
      {
        v9 = v5;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v9);
      }
    }
  }
  else
  {
    v0 = Languages;
  }
  if ( NumberOfLanguages
    && v0
    && ThreadPreferredUILanguages >= 0
    && (v2 = NlsStrLenW(v0), (unsigned int)NlsConvertStringToIntegerW(v0, 16LL, v2, &v10)) )
  {
    UserDefaultUILanguage = v10;
  }
  else
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
  }
  if ( v0 && v0 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
  return UserDefaultUILanguage;
}
