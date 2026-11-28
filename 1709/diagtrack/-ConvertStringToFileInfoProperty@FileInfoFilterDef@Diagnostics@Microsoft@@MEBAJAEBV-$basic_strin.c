/*
 * XREFs of ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800FFBB0
 * Callers:
 *     ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800FDF00 (-ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV-$basic_st.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  const wchar_t *v4; // rax
  int result; // eax

  v4 = (const wchar_t *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(const wchar_t **)a2;
  result = _o__wcsicmp(v4, L"none");
  if ( result )
    return -2147023728;
  *a3 = 0;
  return result;
}
