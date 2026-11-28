/*
 * XREFs of ExtractClassKey @ 0x1800EA4AC
 * Callers:
 *     LocalBaseRegDeleteKeyEx @ 0x18001F884 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegCreateKey @ 0x18003BCE0 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x18003FEC0 (LocalBaseRegOpenKey.c)
 * Callees:
 *     OpenClassesRootInternal @ 0x18001F9C8 (OpenClassesRootInternal.c)
 */

__int64 __fastcall ExtractClassKey(HANDLE *a1, __int16 *a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  __int64 result; // rax
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( (unsigned __int16)*a2 < 0xEu )
    return 0LL;
  if ( _wcsnicmp(*((const wchar_t **)a2 + 1), L"Classes\\", 7uLL)
    || (unsigned __int16)*a2 > 0xEu && *(_WORD *)(*((_QWORD *)a2 + 1) + 14LL) != 92 )
  {
    v6 = 1LL;
    if ( (unsigned __int16)*a2 < 0x20u
      || _wcsnicmp(*((const wchar_t **)a2 + 1), L"Software\\Classes\\", 0x10uLL)
      || (unsigned __int16)*a2 > 0x20u && *(_WORD *)(*((_QWORD *)a2 + 1) + 32LL) != 92 )
    {
      return 0LL;
    }
  }
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_180234278, 0x3Eu, &ResultLength) < 0
    || dword_180234278 != (unsigned __int16)word_180208300[v6]
    || _wcsnicmp(&String1, off_180178348[v6], (unsigned __int16)word_180208304[v6])
    || !Handle && OpenClassesRootInternal(v7, 0x2000000LL, &Handle, a3) )
  {
    return 0LL;
  }
  v8 = *a2;
  v9 = word_180208308[v6];
  if ( (unsigned __int16)*a2 > v9 )
  {
    a2[1] -= v9;
    *a2 = v8 - v9;
    *((_QWORD *)a2 + 1) += 2 * ((unsigned __int64)v9 >> 1);
  }
  else
  {
    *a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}
