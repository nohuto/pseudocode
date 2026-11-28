/*
 * XREFs of ?ConvertUriToPath@@YAJPEAUIUri@@PEAPEAG@Z @ 0x1803F3920
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803F44AC (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ConvertUriToPath(struct IUri *a1, char **a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-38h]
  BSTR bstrString; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  bstrString = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUri *, BSTR *))lpVtbl[2].AddRef)(a1, &bstrString);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( bstrString[v7] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, bstrString, v7, v9, a2);
  }
  SysFreeString(bstrString);
  return (unsigned int)v6;
}
