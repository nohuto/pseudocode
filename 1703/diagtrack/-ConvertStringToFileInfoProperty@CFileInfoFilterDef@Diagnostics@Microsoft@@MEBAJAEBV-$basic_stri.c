/*
 * XREFs of ?ConvertStringToFileInfoProperty@CFileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x18013BA90
 * Callers:
 *     ?ConvertStringToFileInfoProperty@CPicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x180139D70 (-ConvertStringToFileInfoProperty@CPicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV-$basic_s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v4; // rax
  __int64 result; // rax

  v4 = a2;
  if ( a2[3] >= 8uLL )
    v4 = (_QWORD *)*a2;
  result = _o__wcsicmp(v4, L"none");
  if ( (_DWORD)result )
    return 2147943568LL;
  *a3 = 0;
  return result;
}
