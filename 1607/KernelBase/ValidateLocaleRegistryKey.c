/*
 * XREFs of ValidateLocaleRegistryKey @ 0x180027898
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     QueryRegValue @ 0x18002770C (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(const WCHAR *a1, __int64 a2, void *a3)
{
  unsigned int v4; // ebx
  void *v6; // [rsp+50h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  v6 = a3;
  Handle = 0LL;
  v4 = 0;
  if ( (int)OpenRegKeyForUser(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control", 0) >= 0 )
  {
    LOBYTE(v4) = (int)QueryRegValue(Handle, a1, &v6, 0x214u, 1, 0LL) >= 0;
    if ( Handle )
      NtClose(Handle);
  }
  return v4;
}
