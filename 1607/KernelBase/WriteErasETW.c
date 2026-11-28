/*
 * XREFs of WriteErasETW @ 0x1800AD088
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005F38 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     StringCchCatNW @ 0x1800ACFA8 (StringCchCatNW.c)
 */

char __fastcall WriteErasETW(STRSAFE_PCNZWCH pszSrc, size_t cchToAppend)
{
  unsigned int v2; // esi
  unsigned int v4; // edi
  wchar_t *Heap; // rax
  wchar_t *v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *v9; // [rsp+38h] [rbp-30h] BYREF
  int EtwStringByteSize; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+44h] [rbp-24h]
  __int64 *v12; // [rsp+48h] [rbp-20h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]

  v2 = cchToAppend;
  LODWORD(v8) = -1073741492;
  v4 = cchToAppend + 94;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(cchToAppend + 94));
  v6 = Heap;
  if ( Heap )
  {
    if ( swprintf_s(
           Heap,
           v4,
           L"%s%s%s",
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
           L"\\Nls\\Calendars\\Japanese\\Eras",
           L" with value ",
           v8) != -1
      && !StringCchCatNW(v6, v4, pszSrc, v2) )
    {
      v11 = 0;
      v14 = 0;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)v6);
      v9 = v6;
      v12 = &v8;
      v13 = 4;
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_NTSTATUS, 2u, (_EVENT_DATA_DESCRIPTOR *)&v9);
    }
    LOBYTE(Heap) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return (char)Heap;
}
