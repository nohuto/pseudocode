/*
 * XREFs of SetThreadUILanguage @ 0x180039320
 * Callers:
 *     <none>
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180017910 (GetUserDefaultUILanguage.c)
 *     GetThreadUILanguage @ 0x18001FFA0 (GetThreadUILanguage.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetConsoleOutputCP @ 0x18003A180 (GetConsoleOutputCP.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  unsigned int v1; // ebx
  WCHAR *v2; // rbx
  NTSTATUS ThreadPreferredUILanguages; // eax
  int v4; // edi
  ULONG v5; // eax
  WCHAR *v6; // rdi
  ULONG v7; // r14d
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  int v10; // eax
  int v11; // r10d
  WCHAR *v12; // r9
  int i; // r8d
  __int16 v14; // cx
  unsigned __int16 v15; // ax
  unsigned int v16; // edx
  unsigned int v18; // edi
  char *v19; // rcx
  __int16 v20; // ax
  __int16 v21; // ax
  NTSTATUS v22; // eax
  ULONG v23; // r14d
  WCHAR *Heap; // rax
  ULONG v25; // r15d
  WCHAR *v26; // rax
  ULONG NumberOfLanguages; // [rsp+20h] [rbp-E0h] BYREF
  ULONG v28; // [rsp+24h] [rbp-DCh] BYREF
  ULONG ReturnLength; // [rsp+28h] [rbp-D8h] BYREF
  ULONG v30; // [rsp+2Ch] [rbp-D4h] BYREF
  UINT ConsoleOutputCP; // [rsp+30h] [rbp-D0h] BYREF
  ULONG v32; // [rsp+34h] [rbp-CCh] BYREF
  ULONG v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v36[3]; // [rsp+48h] [rbp-B8h] BYREF
  char v37; // [rsp+4Eh] [rbp-B2h] BYREF
  __int16 v38; // [rsp+50h] [rbp-B0h]
  int v39; // [rsp+52h] [rbp-AEh]
  WCHAR Languages[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR P[264]; // [rsp+280h] [rbp+180h] BYREF

  LOWORD(v1) = LangId;
  if ( !LangId )
  {
    ReturnLength = 260;
    v30 = 0;
    NumberOfLanguages = 0;
    ConsoleOutputCP = 0;
    v2 = Languages;
    ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
    v4 = ThreadPreferredUILanguages;
    if ( ThreadPreferredUILanguages == -1073741789 )
    {
      v23 = ReturnLength;
      if ( ReturnLength > 0x104 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
        v2 = Heap;
        if ( !Heap )
          goto LABEL_10;
        v30 = v23;
        v4 = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v30);
      }
    }
    else if ( ThreadPreferredUILanguages >= 0 )
    {
      v2 = Languages;
    }
    if ( v2 )
    {
      if ( v4 >= 0 )
      {
        ConsoleOutputCP = GetConsoleOutputCP();
        RtlSetThreadPreferredUILanguages(33024LL, 0LL, &ConsoleOutputCP);
        v4 = RtlSetThreadPreferredUILanguages(8LL, v2, &NumberOfLanguages);
      }
      if ( v2 != Languages )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
LABEL_10:
    v5 = RtlNtStatusToDosError(v4);
    v33 = 0;
    v28 = 0;
    v32 = 260;
    v6 = P;
    v7 = v5;
    v8 = RtlGetThreadPreferredUILanguages(0x34u, &v28, P, &v32);
    v9 = v8;
    if ( v8 == -1073741789 )
    {
      v25 = v32;
      if ( v32 > 0x104 )
      {
        v26 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v32);
        v6 = v26;
        if ( v26 )
        {
          v33 = v25;
          v9 = RtlGetThreadPreferredUILanguages(0x34u, &v28, v26, &v33);
        }
      }
    }
    else if ( v8 >= 0 )
    {
      v6 = P;
    }
    if ( !v28 || !v6 || v9 < 0 || (v10 = NlsStrLenW(v6), v11 = v10, v12 = v6, !v10) || !*v6 )
    {
LABEL_54:
      LOWORD(v1) = GetUserDefaultUILanguage();
      goto LABEL_24;
    }
    v1 = 0;
    if ( v10 == -1 )
      v11 = 11;
    for ( i = 0; i < v11; ++i )
    {
      v14 = *v12++;
      v15 = v14 - 48;
      if ( (unsigned __int16)(v14 - 48) > 9u )
      {
        if ( (unsigned __int16)(v14 - 65) > 5u )
        {
          if ( (unsigned __int16)(v14 - 97) > 5u )
          {
            if ( v14 )
              goto LABEL_54;
            break;
          }
          v15 = v14 - 87;
        }
        else
        {
          v15 = v14 - 55;
        }
      }
      v16 = v1;
      v1 = v15 | (16 * v1);
      if ( v1 < v16 )
        goto LABEL_54;
    }
LABEL_24:
    if ( v6 && v6 != P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    if ( v7 )
      goto LABEL_56;
    goto LABEL_28;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v7 = 50;
    goto LABEL_56;
  }
  v18 = LangId;
  v35 = LangId;
  v34 = 0;
  if ( !NlsValidateLocale(&v35, 0) )
  {
    v7 = 2;
    goto LABEL_56;
  }
  v38 = 0;
  v19 = &v37;
  do
  {
    v20 = v18 & 0xF;
    if ( (v18 & 0xF) >= 0xA )
      v21 = v20 + 55;
    else
      v21 = v20 + 48;
    *(_WORD *)v19 = v21;
    v19 -= 2;
    v18 >>= 4;
  }
  while ( v19 >= (char *)v36 );
  if ( v18 )
    goto LABEL_39;
  v39 = 0;
  v22 = RtlSetThreadPreferredUILanguages(4LL, v36, &v34);
  v7 = RtlNtStatusToDosError(v22);
  if ( v7 )
  {
LABEL_56:
    LOWORD(v1) = GetThreadUILanguage();
    goto LABEL_29;
  }
  if ( v34 != 1 )
  {
LABEL_39:
    v7 = 1359;
    goto LABEL_56;
  }
LABEL_28:
  if ( !(_WORD)v1 )
    goto LABEL_39;
LABEL_29:
  RtlSetLastWin32Error(v7);
  return v1;
}
