/*
 * XREFs of GetLocaleInfoA @ 0x180012EA0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     NlsGetACPFromLocale @ 0x180012FF0 (NlsGetACPFromLocale.c)
 *     CheckSpecialLocales @ 0x1800133C4 (CheckSpecialLocales.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v6; // esi
  LCTYPE v8; // ebp
  WCHAR *Heap; // rbx
  int v10; // edi
  unsigned int *LocHashNode; // rax
  int LocaleInfoHelper; // edi
  UINT *ACPFromLocale; // rax
  DWORD v15; // ecx
  int v16; // eax
  int LocaleInfoW; // eax
  WCHAR WideCharStr[128]; // [rsp+40h] [rbp-148h] BYREF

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
        LocHashNode = (unsigned int *)CheckSpecialLocales(Locale);
        if ( (LocHashNode
           || (LocHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL)) != 0LL
           || (v16 = IsTransientLcid(Locale), v16 && (LocHashNode = (unsigned int *)GetCurrentNlsCache()[2]) != 0LL))
          && v10 >= 0
          && (Heap || !v10) )
        {
          LocaleInfoHelper = GetLocaleInfoHelper(LocHashNode, v6, Heap, v10);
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
                  goto LABEL_24;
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
LABEL_43:
            if ( Heap )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
          return LocaleInfoHelper;
        }
        if ( GetLastError() != 122 )
          goto LABEL_18;
        if ( Heap != WideCharStr )
          goto LABEL_43;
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
LABEL_24:
  SetLastError_0(v15);
  return 0;
}
