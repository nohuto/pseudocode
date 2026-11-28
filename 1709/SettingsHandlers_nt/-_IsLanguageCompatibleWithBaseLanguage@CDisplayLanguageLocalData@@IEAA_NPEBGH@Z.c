/*
 * XREFs of ?_IsLanguageCompatibleWithBaseLanguage@CDisplayLanguageLocalData@@IEAA_NPEBGH@Z @ 0x180201B84
 * Callers:
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180200D64 (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDisplayLanguageLocalData::_IsLanguageCompatibleWithBaseLanguage(
        CDisplayLanguageLocalData *this,
        const WCHAR *a2,
        int a3)
{
  char v3; // bl
  __int64 v5; // rbp
  _QWORD *v7; // r8
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx

  v3 = 0;
  v5 = 200LL * a3;
  v7 = (_QWORD *)(v5 + *((_QWORD *)this + 4) + 176LL);
  v8 = 0;
  if ( (__int64)(v7[1] - *v7) >> 5 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      v10 = *v7 + 32 * v9;
      if ( *(_QWORD *)(v10 + 24) >= 8uLL )
        v10 = *(_QWORD *)v10;
      if ( CompareStringOrdinal(a2, -1, (LPCWCH)v10, -1, 1) == 2 )
        break;
      v9 = ++v8;
      v7 = (_QWORD *)(v5 + *((_QWORD *)this + 4) + 176LL);
      if ( v8 >= (unsigned __int64)((__int64)(v7[1] - *v7) >> 5) )
        return v3;
    }
    return 1;
  }
  return v3;
}
