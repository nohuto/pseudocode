/*
 * XREFs of ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1803A2D24
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1803AD298 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_AppendExtension(
        CPickerController *this,
        const wchar_t *pszName,
        const wchar_t *pszExtension,
        wchar_t **ppszNameWithExt)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  signed int v10; // edi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  wchar_t *obj; // rbx
  wchar_t *v15; // rax
  unsigned __int64 v17; // [rsp+20h] [rbp-38h]
  CCoTaskMemPtr<unsigned short> spszNameWithExt; // [rsp+60h] [rbp+8h] BYREF

  spszNameWithExt._obj = (wchar_t *)this;
  *ppszNameWithExt = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( pszName[v7] );
  v8 = v7 + 1;
  v9 = -1LL;
  if ( v8 )
    v9 = v8;
  v10 = v8 == 0 ? 0x80070216 : 0;
  if ( v8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( pszExtension[v11] );
    v12 = v9 + v11;
    if ( v12 >= v9 )
      v6 = v12;
    v10 = v12 < v9 ? 0x80070216 : 0;
    if ( v12 >= v9 )
    {
      spszNameWithExt._obj = 0LL;
      v10 = _AllocStringWorker<CTCoAllocPolicy>(
              (void *)v9,
              (unsigned int)pszName,
              pszName,
              v6,
              v17,
              &spszNameWithExt._obj);
      if ( v10 < 0 )
      {
        obj = spszNameWithExt._obj;
      }
      else
      {
        v13 = v6;
        obj = spszNameWithExt._obj;
        v10 = StringCchCatW(spszNameWithExt._obj, v13, pszExtension);
        if ( v10 >= 0 )
        {
          v15 = obj;
          obj = 0LL;
          spszNameWithExt._obj = 0LL;
          *ppszNameWithExt = v15;
        }
      }
      spszNameWithExt._obj = 0LL;
      CoTaskMemFree(obj);
    }
  }
  return (unsigned int)v10;
}
