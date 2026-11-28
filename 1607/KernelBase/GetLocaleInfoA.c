/*
 * XREFs of GetLocaleInfoA @ 0x18003A290
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     NlsGetACPFromLocale @ 0x180036010 (NlsGetACPFromLocale.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v6; // esi
  LCTYPE v8; // ebp
  WCHAR *Heap; // rbx
  int v10; // edi
  int *v11; // rax
  int LocaleInfoHelper; // edi
  UINT *ACPFromLocale; // rax
  DWORD v15; // ecx
  int LocaleInfoW; // eax
  LCID v17[4]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR WideCharStr[128]; // [rsp+50h] [rbp-148h] BYREF

  v6 = LCType;
  if ( cchData >= 0 && (lpLCData || !cchData) )
  {
    if ( (LCType & 0x10000000) != 0 || (v8 = LCType & 0xFFFFFFF, (LCType & 0xFFFFFFF) - 112 <= 0xF8F) )
    {
      v15 = 1004;
    }
    else
    {
      Heap = WideCharStr;
      v10 = 128;
      while ( 1 )
      {
        v17[0] = Locale;
        v11 = NlsValidateLocale((int *)v17, 0);
        if ( v11 && v10 >= 0 && (Heap || !v10) )
        {
          LocaleInfoHelper = GetLocaleInfoHelper(v11, v6, Heap, (unsigned int)v10);
        }
        else
        {
          SetLastError_0(0x57u);
          LocaleInfoHelper = 0;
        }
        if ( LocaleInfoHelper )
        {
          if ( LocaleInfoHelper > 0 )
          {
            if ( (v6 & 0x20000000) != 0 || v8 == 88 )
            {
              LocaleInfoHelper *= 2;
              if ( cchData )
              {
                if ( cchData < LocaleInfoHelper )
                {
                  if ( Heap != WideCharStr && Heap )
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                  v15 = 122;
                  goto LABEL_22;
                }
                memmove(lpLCData, Heap, LocaleInfoHelper);
              }
            }
            else
            {
              if ( v8 == 2 )
                v6 |= 0x40000000u;
              ACPFromLocale = (UINT *)NlsGetACPFromLocale(Locale, v6);
              if ( ACPFromLocale )
              {
                LocaleInfoHelper = WideCharToMultiByte(
                                     *ACPFromLocale,
                                     0,
                                     Heap,
                                     LocaleInfoHelper,
                                     lpLCData,
                                     cchData,
                                     0LL,
                                     0LL);
              }
              else
              {
                SetLastError_0(0x57u);
                LocaleInfoHelper = 0;
              }
            }
          }
LABEL_18:
          if ( Heap != WideCharStr )
          {
LABEL_38:
            if ( Heap )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
          return LocaleInfoHelper;
        }
        if ( GetLastError() != 122 )
          goto LABEL_18;
        if ( Heap != WideCharStr )
          goto LABEL_38;
        SetLastError_0(0);
        LocaleInfoW = GetLocaleInfoW(Locale, v6, 0LL, 0);
        v10 = LocaleInfoW;
        if ( LocaleInfoW )
        {
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * LocaleInfoW);
          if ( !Heap )
            break;
        }
      }
      v15 = 14;
    }
  }
  else
  {
    v15 = 87;
  }
LABEL_22:
  SetLastError_0(v15);
  return 0;
}
