/*
 * XREFs of SetThreadUILanguage @ 0x18002B800
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetConsoleOutputCP @ 0x18002BA00 (GetConsoleOutputCP.c)
 *     GetThreadUILanguage @ 0x18002BB10 (GetThreadUILanguage.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  LANGID ThreadUILanguage; // di
  WCHAR *v3; // rbx
  int ThreadPreferredUILanguages; // edi
  ULONG v5; // ebx
  unsigned int v7; // edi
  char *v8; // rcx
  __int16 v9; // ax
  __int16 v10; // ax
  NTSTATUS v11; // eax
  ULONG v12; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+20h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-DCh] BYREF
  ULONG v16; // [rsp+28h] [rbp-D8h] BYREF
  UINT ConsoleOutputCP; // [rsp+2Ch] [rbp-D4h] BYREF
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  LCID v19; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v20[3]; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+3Eh] [rbp-C2h] BYREF
  __int16 v22; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+42h] [rbp-BEh]
  WCHAR Languages[264]; // [rsp+60h] [rbp-A0h] BYREF

  ThreadUILanguage = 0;
  if ( !LangId )
  {
    v16 = 0;
    NumberOfLanguages = 0;
    ConsoleOutputCP = 0;
    ReturnLength = 260;
    v3 = Languages;
    ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
    if ( ThreadPreferredUILanguages == -1073741789 )
    {
      v12 = ReturnLength;
      if ( ReturnLength > 0x104 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
        v3 = Heap;
        if ( !Heap )
        {
LABEL_9:
          v5 = RtlNtStatusToDosError(ThreadPreferredUILanguages);
          ThreadUILanguage = GetThreadUILanguage();
          goto LABEL_10;
        }
        v16 = v12;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v16);
      }
    }
    else
    {
      v3 = Languages;
    }
    if ( v3 )
    {
      if ( ThreadPreferredUILanguages >= 0 )
      {
        ConsoleOutputCP = GetConsoleOutputCP();
        RtlSetThreadPreferredUILanguages(33024LL, 0LL, &ConsoleOutputCP);
        ThreadPreferredUILanguages = RtlSetThreadPreferredUILanguages(8LL, v3, &NumberOfLanguages);
      }
      if ( v3 != Languages )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    goto LABEL_9;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v5 = 50;
LABEL_10:
    if ( !v5 )
      goto LABEL_11;
LABEL_30:
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_12;
  }
  v7 = LangId;
  v19 = LangId;
  v18 = 0;
  v5 = 2;
  if ( !NlsValidateLocale(&v19, 0) )
    goto LABEL_30;
  v22 = 0;
  v8 = &v21;
  do
  {
    v9 = v7 & 0xF;
    if ( (v7 & 0xF) >= 0xA )
      v10 = v9 + 55;
    else
      v10 = v9 + 48;
    *(_WORD *)v8 = v10;
    v8 -= 2;
    v7 >>= 4;
  }
  while ( v8 >= (char *)v20 );
  if ( v7 )
    goto LABEL_26;
  v23 = 0;
  v11 = RtlSetThreadPreferredUILanguages(4LL, v20, &v18);
  v5 = RtlNtStatusToDosError(v11);
  if ( v5 )
    goto LABEL_30;
  if ( v18 != 1 )
    goto LABEL_26;
  ThreadUILanguage = LangId;
LABEL_11:
  if ( !ThreadUILanguage )
  {
LABEL_26:
    v5 = 1359;
    goto LABEL_30;
  }
LABEL_12:
  RtlSetLastWin32Error(v5);
  return ThreadUILanguage;
}
