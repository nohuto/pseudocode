/*
 * XREFs of GetThreadUILanguage @ 0x1800162B0
 * Callers:
 *     SetThreadUILanguage @ 0x180016150 (SetThreadUILanguage.c)
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     GetUserDefaultUILanguage @ 0x180061090 (GetUserDefaultUILanguage.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  unsigned int v0; // ebx
  WCHAR *v1; // rdi
  NTSTATUS ThreadPreferredUILanguages; // eax
  NTSTATUS v3; // esi
  int v4; // eax
  int v5; // r10d
  WCHAR *v6; // r9
  int i; // r8d
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  unsigned int v10; // edx
  ULONG v12; // ebp
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+20h] [rbp-238h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-234h] BYREF
  ULONG v16; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Languages[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = 0;
  v16 = 0;
  NumberOfLanguages = 0;
  ReturnLength = 260;
  v1 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  v3 = ThreadPreferredUILanguages;
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v12 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v1 = Heap;
      if ( Heap )
      {
        v16 = v12;
        v3 = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v16);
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
    LOWORD(v0) = GetUserDefaultUILanguage();
    goto LABEL_15;
  }
  if ( v4 == -1 )
    v5 = 11;
  for ( i = 0; i < v5; ++i )
  {
    v8 = *v6++;
    v9 = v8 - 48;
    if ( (unsigned __int16)(v8 - 48) > 9u )
    {
      if ( (unsigned __int16)(v8 - 65) > 5u )
      {
        if ( (unsigned __int16)(v8 - 97) > 5u )
        {
          if ( v8 )
            goto LABEL_27;
          break;
        }
        v9 = v8 - 87;
      }
      else
      {
        v9 = v8 - 55;
      }
    }
    v10 = v0;
    v0 = v9 | (16 * v0);
    if ( v0 < v10 )
      goto LABEL_27;
  }
LABEL_15:
  if ( v1 && v1 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v0;
}
