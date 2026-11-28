/*
 * XREFs of ?_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18015ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x180140808 (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::_InitializeStrings(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::DataModel::EnumFontCollections((_QWORD *)this + 37, (_QWORD *)this + 27);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_BYTE *)this + 248) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2777,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
