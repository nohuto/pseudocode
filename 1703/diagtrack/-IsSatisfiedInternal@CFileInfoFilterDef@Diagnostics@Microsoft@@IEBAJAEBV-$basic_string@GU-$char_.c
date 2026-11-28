/*
 * XREFs of ?IsSatisfiedInternal@CFileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4Result@Filters@23@AEAK@Z @ 0x18013BBDC
 * Callers:
 *     ?IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180139FC0 (-IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?IsSatisfied@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013BAD0 (-IsSatisfied@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilterDef::IsSatisfiedInternal(
        __int64 a1,
        const WCHAR *a2,
        BOOL *a3,
        DWORD *a4)
{
  DWORD FileAttributesW; // eax
  BOOL v8; // ecx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  FileAttributesW = GetFileAttributesW(a2);
  *a4 = FileAttributesW;
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
  {
    if ( *(_DWORD *)(a1 + 140) == 11 )
    {
      v8 = FileAttributesW != -1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 140) != 12 )
      {
        *a3 = -1;
        return 1LL;
      }
      v8 = FileAttributesW == -1;
    }
    result = 0LL;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      (const char *)0x80070057LL);
    v8 = 0;
    result = 2147942487LL;
  }
  *a3 = v8;
  return result;
}
