/*
 * XREFs of NotifyRedirectedStringChange @ 0x1800ACD50
 * Callers:
 *     <none>
 * Callees:
 *     _LoadGlobalCacheGeneration @ 0x18000B1DC (_LoadGlobalCacheGeneration.c)
 *     RtlStringCchPrintfW @ 0x18000B4A0 (RtlStringCchPrintfW.c)
 *     _RefreshCacheForUser @ 0x18000E168 (_RefreshCacheForUser.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x1800ACE6C (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // edi
  ULONG v4; // ebx
  NTSTATUS v5; // eax
  ULONG refreshed; // eax
  unsigned int v7; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  wchar_t Buffer[12]; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  LODWORD(v8) = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_2;
  v4 = LoadGlobalCacheGeneration(&v8);
  if ( !v4 )
  {
    if ( a1 > 1 )
    {
      if ( a1 != 2 )
      {
        if ( a1 != 4 )
        {
LABEL_2:
          RtlSetLastWin32Error(0x57u);
          return 0LL;
        }
        v5 = RtlStringCchPrintfW(Buffer, 11LL, L"Strings");
        if ( v5 < 0 )
          goto LABEL_8;
        goto LABEL_13;
      }
      v7 = v8;
LABEL_12:
      v5 = RtlStringCchPrintfW(Buffer, 11LL, L"%x", v7, v8);
      if ( v5 < 0 )
      {
LABEL_8:
        refreshed = RtlNtStatusToDosError(v5);
LABEL_14:
        v4 = refreshed;
        goto LABEL_15;
      }
LABEL_13:
      refreshed = RefreshCacheForUser(Buffer);
      goto LABEL_14;
    }
    v7 = v8 + 1;
    v4 = SetGlobalCacheGeneration((unsigned int)(v8 + 1));
    if ( !v4 )
      goto LABEL_12;
  }
LABEL_15:
  RtlSetLastWin32Error(v4);
  LOBYTE(v1) = v4 == 0;
  return v1;
}
