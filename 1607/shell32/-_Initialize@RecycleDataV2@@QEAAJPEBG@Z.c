/*
 * XREFs of ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x180499604
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1804999B8 (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AEAAXXZ @ 0x1804995D4 (-_InitRestorePathLength@RecycleDataV2@@AEAAXXZ.c)
 */

__int64 __fastcall RecycleDataV2::_Initialize(RecycleDataV2 *this, LPCWSTR lpszShortPath)
{
  DWORD LongPathNameW; // eax
  void *v5; // rcx
  DWORD v6; // ebp
  int v7; // eax
  WCHAR *v8; // rbx
  int v9; // edi
  DWORD v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-48h]
  LPWSTR lpszLongPath; // [rsp+30h] [rbp-38h] BYREF

  LongPathNameW = GetLongPathNameW(lpszShortPath, 0LL, 0);
  v6 = LongPathNameW;
  if ( LongPathNameW <= 0x104 )
  {
    v12 = (void *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    CoTaskMemFree(v12);
    v15 = -1LL;
    do
      ++v15;
    while ( lpszShortPath[v15] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, lpszShortPath, v15, v17, (char **)this + 4);
  }
  else
  {
    lpszLongPath = 0LL;
    v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, LongPathNameW, (void **)&lpszLongPath);
    v8 = lpszLongPath;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = GetLongPathNameW(lpszShortPath, lpszLongPath, v6);
      if ( v10 && v10 <= v6 )
      {
        v11 = (void *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = 0LL;
        CoTaskMemFree(v11);
        v9 = PathAllocCanonicalize(v8, 1u, (PWSTR *)this + 4);
      }
      else
      {
        v9 = -2147024774;
      }
    }
    CoTaskMemFree(v8);
  }
  if ( v9 >= 0 )
    RecycleDataV2::_InitRestorePathLength(this);
  return (unsigned int)v9;
}
