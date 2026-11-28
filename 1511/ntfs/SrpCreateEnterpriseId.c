/*
 * XREFs of SrpCreateEnterpriseId @ 0x1C004E50C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 */

__int64 __fastcall SrpCreateEnterpriseId(PCWSTR SourceString, unsigned __int16 a2, _UNICODE_STRING **a3)
{
  unsigned int v3; // esi
  _UNICODE_STRING *PoolWithTag; // r14
  USHORT v7; // bx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !SourceString || !a2 )
    return 3221225485LL;
  *a3 = 0LL;
  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(PagedPool, (unsigned int)a2 + 16, 0x74436E45u);
  if ( PoolWithTag )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7 = DestinationString.Length + 2;
    memset(&PoolWithTag[1], 0, (unsigned __int16)(DestinationString.Length + 2));
    PoolWithTag->Length = 0;
    PoolWithTag->MaximumLength = v7;
    PoolWithTag->Buffer = (PWCH)&PoolWithTag[1];
    RtlCopyUnicodeString(PoolWithTag, &DestinationString);
    *a3 = PoolWithTag;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
