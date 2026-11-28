/*
 * XREFs of NtfsBuildAttributeString @ 0x1C01B6718
 * Callers:
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01B76B8 (NtfsBuildCorruptionDescriptionString.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsGetStrippedMessageText @ 0x1C01565D0 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsBuildAttributeString(
        unsigned int a1,
        unsigned __int8 a2,
        __int64 a3,
        _UNICODE_STRING *a4,
        _BYTE *a5)
{
  unsigned int v5; // edi
  USHORT v9; // bx
  wchar_t *PoolWithTag; // rax
  __int16 v11; // ax
  __int64 v13; // [rsp+20h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-68h] BYREF
  wchar_t DstBuf[12]; // [rsp+50h] [rbp-58h] BYREF

  v5 = 0;
  if ( a1 > 0x100 || (a1 & 0xF) != 0 )
  {
    _snwprintf_s(DstBuf, 0xBuLL, 0xFFFFFFFFFFFFFFFFuLL, L"0x%lx", a1);
    RtlInitUnicodeString(&DestinationString, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText((a1 >> 4) + 0x4000, &DestinationString);
  }
  v9 = DestinationString.Length + 2 * (a2 + 3);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v9, 0x6346744Eu);
  a4->Buffer = (PWCH)PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v13) = a2;
    v11 = _snwprintf_s(
            PoolWithTag,
            (unsigned __int64)v9 >> 1,
            0xFFFFFFFFFFFFFFFFuLL,
            L":%.*s:%wZ",
            v13,
            a3,
            &DestinationString);
    a4->MaximumLength = v9;
    a4->Length = 2 * v11;
    *a5 = 1;
  }
  else
  {
    v5 = -1073741670;
    RtlInitUnicodeString(a4, 0LL);
    *a5 = 0;
  }
  return v5;
}
