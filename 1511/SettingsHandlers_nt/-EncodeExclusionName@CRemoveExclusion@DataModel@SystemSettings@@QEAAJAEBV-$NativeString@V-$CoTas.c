/*
 * XREFs of ?EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Z @ 0x1801FCB8C
 * Callers:
 *     ?DoGenericAsyncWork@CRemoveExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x1801FCA20 (-DoGenericAsyncWork@CRemoveExclusion@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x180013B64 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180103914 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801FC54C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::EncodeExclusionName(size_t a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 i; // rdi
  int v6; // ecx
  wchar_t *v7; // rdx
  size_t v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3);
  for ( i = 0LL; i < Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a2); ++i )
  {
    v6 = *(unsigned __int16 *)(*a2 + 2 * i);
    switch ( v6 )
    {
      case ' ':
        v7 = L"%20";
        break;
      case '"':
        v7 = L"%22";
        break;
      case '%':
        v7 = (wchar_t *)L"%25";
        break;
      case '*':
        v7 = L"%2A";
        break;
      case '/':
        v7 = L"%2F";
        break;
      case '?':
        v7 = L"%3F";
        break;
      case '\\':
        v7 = L"%5C";
        break;
      default:
        LODWORD(v9) = (unsigned __int16)v6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a3, &v9, 1uLL);
        continue;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3, (size_t *)v7);
  }
  return 0LL;
}
