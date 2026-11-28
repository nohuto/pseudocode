/*
 * XREFs of SetThreadUILanguage @ 0x180039B10
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetConsoleOutputCP @ 0x180039D10 (GetConsoleOutputCP.c)
 *     GetThreadUILanguage @ 0x180039E20 (GetThreadUILanguage.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  __int64 v1; // r8
  __int64 v2; // r9
  LANGID ThreadUILanguage; // di
  WCHAR *v5; // rbx
  int ThreadPreferredUILanguages; // edi
  ULONG v7; // ebx
  unsigned int v9; // edi
  char *v10; // rcx
  __int16 v11; // ax
  __int16 v12; // ax
  NTSTATUS v13; // eax
  ULONG v14; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+20h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-DCh] BYREF
  ULONG v18; // [rsp+28h] [rbp-D8h] BYREF
  UINT ConsoleOutputCP; // [rsp+2Ch] [rbp-D4h] BYREF
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v22[3]; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+3Eh] [rbp-C2h] BYREF
  __int16 v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+42h] [rbp-BEh]
  WCHAR Languages[264]; // [rsp+60h] [rbp-A0h] BYREF

  ThreadUILanguage = 0;
  if ( !LangId )
  {
    v18 = 0;
    NumberOfLanguages = 0;
    ConsoleOutputCP = 0;
    ReturnLength = 260;
    v5 = Languages;
    ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
    if ( ThreadPreferredUILanguages == -1073741789 )
    {
      v14 = ReturnLength;
      if ( ReturnLength > 0x104 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
        v5 = Heap;
        if ( !Heap )
        {
LABEL_9:
          v7 = RtlNtStatusToDosError(ThreadPreferredUILanguages);
          ThreadUILanguage = GetThreadUILanguage();
          goto LABEL_10;
        }
        v18 = v14;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v18);
      }
    }
    else
    {
      v5 = Languages;
    }
    if ( v5 )
    {
      if ( ThreadPreferredUILanguages >= 0 )
      {
        ConsoleOutputCP = GetConsoleOutputCP();
        RtlSetThreadPreferredUILanguages(33024LL, 0LL, &ConsoleOutputCP);
        ThreadPreferredUILanguages = RtlSetThreadPreferredUILanguages(8LL, v5, &NumberOfLanguages);
      }
      if ( v5 != Languages )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
    goto LABEL_9;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v7 = 50;
LABEL_10:
    if ( !v7 )
      goto LABEL_11;
LABEL_30:
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_12;
  }
  v9 = LangId;
  v21 = LangId;
  v20 = 0;
  v7 = 2;
  if ( !NlsValidateLocale(&v21, 0LL, v1, v2) )
    goto LABEL_30;
  v24 = 0;
  v10 = &v23;
  do
  {
    v11 = v9 & 0xF;
    if ( (v9 & 0xF) >= 0xA )
      v12 = v11 + 55;
    else
      v12 = v11 + 48;
    *(_WORD *)v10 = v12;
    v10 -= 2;
    v9 >>= 4;
  }
  while ( v10 >= (char *)v22 );
  if ( v9 )
    goto LABEL_26;
  v25 = 0;
  v13 = RtlSetThreadPreferredUILanguages(4LL, v22, &v20);
  v7 = RtlNtStatusToDosError(v13);
  if ( v7 )
    goto LABEL_30;
  if ( v20 != 1 )
    goto LABEL_26;
  ThreadUILanguage = LangId;
LABEL_11:
  if ( !ThreadUILanguage )
  {
LABEL_26:
    v7 = 1359;
    goto LABEL_30;
  }
LABEL_12:
  RtlSetLastWin32Error(v7);
  return ThreadUILanguage;
}
