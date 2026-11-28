/*
 * XREFs of sub_1C001DB08 @ 0x1C001DB08
 * Callers:
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C001DB08(__int64 a1, _UNICODE_STRING *a2, ULONG a3)
{
  char v5; // si
  __int128 *PoolWithTag; // rax
  __int128 *v7; // rbx
  __int128 v8; // xmm1
  NTSTATUS appended; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-98h]
  __int128 v13; // [rsp+40h] [rbp-88h]
  WCHAR SourceString[32]; // [rsp+50h] [rbp-78h] BYREF

  v12 = xmmword_1C0043E40;
  v13 = xmmword_1C0043E50;
  sub_1C0023700(SourceString, 0LL, 64LL);
  v5 = 0;
  PoolWithTag = (__int128 *)ExAllocatePoolWithTag(PagedPool, 0x60uLL, 0x70627375u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 96LL);
    v8 = v13;
    *v7 = v12;
    v7[1] = v8;
    RtlInitUnicodeString(a2, (PCWSTR)v7);
    a2->MaximumLength = 96;
    v5 = 1;
    RtlInitUnicodeString(&DestinationString, SourceString);
    DestinationString.MaximumLength = 64;
    appended = RtlIntegerToUnicodeString(a3, 0xAu, &DestinationString);
    if ( appended < 0 )
    {
LABEL_8:
      RtlFreeUnicodeString(a2);
      return (unsigned int)appended;
    }
    appended = RtlAppendUnicodeStringToString(a2, &DestinationString);
  }
  else
  {
    appended = -1073741670;
  }
  if ( appended < 0 && v5 )
    goto LABEL_8;
  return (unsigned int)appended;
}
