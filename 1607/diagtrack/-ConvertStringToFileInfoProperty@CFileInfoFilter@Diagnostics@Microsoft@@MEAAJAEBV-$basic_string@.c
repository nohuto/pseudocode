/*
 * XREFs of ?ConvertStringToFileInfoProperty@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800E7D70
 * Callers:
 *     ?ConvertStringToFileInfoProperty@CPicFileInfoFilter@Diagnostics@Microsoft@@EEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800E61F0 (-ConvertStringToFileInfoProperty@CPicFileInfoFilter@Diagnostics@Microsoft@@EEAAJAEBV-$basic_stri.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::ConvertStringToFileInfoProperty(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v4; // rax
  __int64 result; // rax

  v4 = a2;
  if ( a2[3] >= 8uLL )
    v4 = (_QWORD *)*a2;
  result = _o__wcsicmp(v4);
  if ( (_DWORD)result )
    return 2147943568LL;
  *a3 = 0;
  return result;
}
