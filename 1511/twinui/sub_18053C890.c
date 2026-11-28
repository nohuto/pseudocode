/*
 * XREFs of sub_18053C890 @ 0x18053C890
 * Callers:
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 * Callees:
 *     sub_18053C9A4 @ 0x18053C9A4 (sub_18053C9A4.c)
 */

HMODULE sub_18053C890()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  BOOL v3; // edi
  DWORD LastError; // esi
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !qword_180761CCC && !(unsigned int)sub_18053C9A4(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v2 = Library;
  if ( !HIDWORD(qword_180761CCC) || !(_DWORD)qword_180761CCC )
  {
    v3 = Library == 0LL;
    if ( Library )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v3 )
      SetLastError(LastError);
  }
  return v2;
}
