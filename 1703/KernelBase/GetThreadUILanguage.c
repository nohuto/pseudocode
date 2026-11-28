/*
 * XREFs of GetThreadUILanguage @ 0x18002BB10
 * Callers:
 *     SetThreadUILanguage @ 0x18002B800 (SetThreadUILanguage.c)
 * Callees:
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetUserDefaultUILanguage @ 0x1800419E0 (GetUserDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  int v0; // esi
  WCHAR *v1; // rdi
  NTSTATUS ThreadPreferredUILanguages; // eax
  NTSTATUS v3; // ebx
  int v4; // eax
  int v5; // r10d
  WCHAR *v6; // r9
  unsigned int v7; // ebx
  int i; // r8d
  __int16 v9; // cx
  unsigned __int16 v10; // ax
  unsigned int v11; // edx
  ULONG v13; // ebp
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+20h] [rbp-238h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-234h] BYREF
  ULONG v17; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Languages[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = 0;
  ReturnLength = 260;
  v17 = 0;
  NumberOfLanguages = 0;
  v1 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  v3 = ThreadPreferredUILanguages;
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v13 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v1 = Heap;
      if ( Heap )
      {
        v17 = v13;
        v3 = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v17);
      }
    }
  }
  else if ( ThreadPreferredUILanguages >= 0 )
  {
    v1 = Languages;
  }
  if ( !NumberOfLanguages || !v1 || v3 < 0 || (v4 = NlsStrLenW(v1), v5 = v4, v6 = v1, !v4) || !*v1 )
  {
LABEL_27:
    LOWORD(v7) = GetUserDefaultUILanguage();
    goto LABEL_15;
  }
  v7 = 0;
  if ( v4 == -1 )
    v5 = 11;
  for ( i = 0; i < v5; ++i )
  {
    v9 = *v6++;
    v10 = v9 - 48;
    if ( (unsigned __int16)(v9 - 48) > 9u )
    {
      if ( (unsigned __int16)(v9 - 65) > 5u )
      {
        if ( (unsigned __int16)(v9 - 97) > 5u )
        {
          LOBYTE(v0) = v9 == 0;
          if ( !v0 )
            goto LABEL_27;
          break;
        }
        v10 = v9 - 87;
      }
      else
      {
        v10 = v9 - 55;
      }
    }
    v11 = v7;
    v7 = v10 | (16 * v7);
    if ( v7 < v11 )
      goto LABEL_27;
  }
LABEL_15:
  if ( v1 && v1 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v7;
}
