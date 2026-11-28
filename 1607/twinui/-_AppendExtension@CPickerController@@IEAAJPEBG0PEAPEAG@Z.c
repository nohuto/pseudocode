/*
 * XREFs of ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180488894
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180493DD4 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_AppendExtension(
        CPickerController *this,
        const unsigned __int16 *a2,
        size_t *a3,
        unsigned __int16 **a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  pv = this;
  *a4 = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = v7 + 1;
  if ( !v8 )
    return (unsigned int)-2147024362;
  do
    ++v6;
  while ( *((_WORD *)a3 + v6) );
  v9 = v6 + v8;
  if ( v6 + v8 >= v8 )
  {
    pv = 0LL;
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v6, (__int64)a2, a2, v9, v15, (unsigned __int16 **)&pv);
    if ( v10 < 0 )
    {
      v12 = (unsigned __int16 *)pv;
    }
    else
    {
      v11 = v9;
      v12 = (unsigned __int16 *)pv;
      v10 = StringCchCatW((unsigned __int16 *)pv, v11, a3);
      if ( v10 >= 0 )
      {
        v13 = v12;
        v12 = 0LL;
        pv = 0LL;
        *a4 = v13;
      }
    }
    pv = 0LL;
    CoTaskMemFree(v12);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
