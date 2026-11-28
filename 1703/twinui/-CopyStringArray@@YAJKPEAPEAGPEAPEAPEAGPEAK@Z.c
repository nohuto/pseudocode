/*
 * XREFs of ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x1803F1774
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1803F15F8 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803F183C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1803EE5B4 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CopyStringArray(void *cCount, wchar_t **prgListIn, wchar_t ***pprgList, unsigned int *pCount)
{
  unsigned int v4; // edi
  int v8; // ebx
  unsigned int v9; // ebp
  unsigned __int64 v10; // r9
  const wchar_t *v11; // r8
  int v12; // eax
  unsigned __int64 v14; // [rsp+20h] [rbp-28h]

  v4 = (unsigned int)cCount;
  *pCount = 0;
  *pprgList = 0LL;
  if ( is_mul_ok((unsigned int)cCount, 8uLL) )
  {
    v8 = CTCoAllocPolicy::Alloc(cCount, 1, 8LL * (unsigned int)cCount, (void **)pprgList);
    if ( v8 >= 0 )
    {
      v9 = 0;
      do
      {
        if ( v9 >= v4 )
          break;
        v10 = -1LL;
        v11 = prgListIn[v9];
        do
          ++v10;
        while ( v11[v10] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>(
                (void *)v9,
                *(_DWORD *)pprgList + 8 * v9,
                v11,
                v10,
                v14,
                &(*pprgList)[v9]);
        ++v9;
        v8 = v12;
      }
      while ( v12 >= 0 );
      if ( v8 < 0 )
      {
        FreeStringArray(v4, (LPVOID *)*pprgList);
        *pprgList = 0LL;
      }
      else
      {
        *pCount = v4;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
