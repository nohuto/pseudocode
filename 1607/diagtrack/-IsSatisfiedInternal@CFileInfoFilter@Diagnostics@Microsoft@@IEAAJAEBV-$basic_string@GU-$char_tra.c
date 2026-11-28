/*
 * XREFs of ?IsSatisfiedInternal@CFileInfoFilter@Diagnostics@Microsoft@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4EvaluationOutcome@23@AEAK@Z @ 0x1800E7ECC
 * Callers:
 *     ?IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E6440 (-IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E7DB0 (-IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-$pa.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::IsSatisfiedInternal(
        __int64 a1,
        const WCHAR *a2,
        _DWORD *a3,
        DWORD *a4)
{
  DWORD FileAttributesW; // ecx
  int v8; // eax
  char v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  FileAttributesW = GetFileAttributesW(a2);
  *a4 = FileAttributesW;
  v8 = 0;
  if ( FileAttributesW == -1 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    if ( (FileAttributesW & 0x10) != 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        131LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)0x80070057LL);
      *a3 = 0;
      return 2147942487LL;
    }
  }
  if ( *(_DWORD *)(a1 + 124) == 11 )
  {
    LOBYTE(v8) = v9 != 0;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) != 12 )
    {
      *a3 = -1;
      return 1LL;
    }
    LOBYTE(v8) = v9 == 0;
  }
  *a3 = v8;
  return 0LL;
}
