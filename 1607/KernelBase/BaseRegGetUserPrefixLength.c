/*
 * XREFs of BaseRegGetUserPrefixLength @ 0x180030870
 * Callers:
 *     BaseRegGetKeySemantics @ 0x18002E460 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BaseRegGetUserPrefixLength(UNICODE_STRING *a1)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v3; // dx
  WCHAR v4; // cx
  PWCH Buffer; // rcx
  __int64 v7; // rdx
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING v10; // [rsp+40h] [rbp-18h] BYREF

  String2 = *a1;
  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User");
  if ( String2.Length <= DestinationString.Length )
    return 0LL;
  String2.Length = DestinationString.Length;
  if ( !RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    return 0LL;
  v2 = 15;
  v3 = a1->Length >> 1;
  if ( v3 <= 0xFu )
    return 0LL;
  while ( 1 )
  {
    v4 = a1->Buffer[v2];
    if ( v4 == 95 )
      break;
    if ( v4 != 92 && ++v2 < v3 )
      continue;
    return 0LL;
  }
  RtlInitUnicodeStringEx(&v10, L"_Classes");
  Buffer = a1->Buffer;
  String2.Length = v10.Length;
  v7 = v2;
  String2.Buffer = &Buffer[v7];
  if ( v10.Length <= (unsigned __int64)v10.Length - v7 * 2 && RtlEqualUnicodeString(&String2, &v10, 1u) )
    return v2 + 8LL;
  else
    return 0LL;
}
