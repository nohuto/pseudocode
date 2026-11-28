/*
 * XREFs of ?_GetOutputTechnologyString@CDisplayData@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@H@Z @ 0x1800DE690
 * Callers:
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800DEDA4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayData::_GetOutputTechnologyString(__int64 a1, __int64 a2, int a3)
{
  int v4; // edi
  int v5; // r8d
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 == 0x80000000 )
  {
    v4 = 354;
  }
  else
  {
    v5 = a3 & 0x7FFFFFFF;
    v4 = v5 + 340;
    if ( (unsigned int)(v5 + 1) > 0xF )
      v4 = 339;
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2);
  *(_QWORD *)(a2 + 8) = -1LL;
  *(_QWORD *)(a2 + 16) = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_180327060[v4 - 339],
                         (STRSAFE_LPWSTR *)a2,
                         v6);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x633,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
      (const char *)(unsigned int)ResourceStringById);
    __debugbreak();
  }
  return a2;
}
