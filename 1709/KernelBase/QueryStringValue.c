/*
 * XREFs of QueryStringValue @ 0x18005FEE4
 * Callers:
 *     ReadSettingsCache @ 0x18005FCE0 (ReadSettingsCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryStringValue(
        void *a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        ULONG *ResultLength)
{
  NTSTATUS ValueKey; // eax
  unsigned int v8; // r9d
  bool v10; // zf
  ULONG v11; // ecx
  __int64 v12; // rcx

  ValueKey = NtQueryValueKey(a1, a2, KeyValuePartialInformation, a3, 0xB6u, ResultLength);
  v8 = 0;
  if ( ValueKey < 0 )
    return 0LL;
  v10 = a3[1] == 1;
  *a5 = a3 + 3;
  if ( !v10 )
    return 0LL;
  v11 = *ResultLength;
  if ( (*ResultLength & 1) != 0 || v11 <= 0xE )
    return 0LL;
  v12 = ((v11 - 12) >> 1) - 1;
  *ResultLength = v12;
  LOBYTE(v8) = *((_WORD *)a3 + v12 + 6) == 0;
  return v8;
}
