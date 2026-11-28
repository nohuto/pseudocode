/*
 * XREFs of MakeClientPDOName @ 0x1C0028CA0
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C0028D90 (HidpCreateClientPDOs.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0006960 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013F24 (TraceLoggingStrSafeOverflow.c)
 */

_UNICODE_STRING *__fastcall MakeClientPDOName(unsigned __int16 *a1, int a2)
{
  _UNICODE_STRING *PoolWithTag; // rbx
  SIZE_T v5; // rsi
  WCHAR *v6; // rax
  WCHAR *v7; // rdi
  _UNICODE_STRING *v9; // rcx

  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  if ( !PoolWithTag )
    return 0LL;
  *(_QWORD *)&PoolWithTag->Length = 0LL;
  PoolWithTag->Buffer = 0LL;
  v5 = *a1 + 42LL;
  v6 = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v5, 0x43646948u);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, v5);
    if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v7, v5, L"%s#COLLECTION%08x", *((_QWORD *)a1 + 1), a2) >= 0 )
    {
      RtlInitUnicodeString(PoolWithTag, v7);
      return PoolWithTag;
    }
    TraceLoggingStrSafeOverflow(
      (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
      0x59CuLL);
    ExFreePoolWithTag(PoolWithTag, 0);
    v9 = (_UNICODE_STRING *)v7;
  }
  else
  {
    v9 = PoolWithTag;
  }
  ExFreePoolWithTag(v9, 0);
  return 0LL;
}
