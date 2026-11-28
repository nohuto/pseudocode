/*
 * XREFs of ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x180259744
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180297170 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CCategorizableItemOnItemStore_Create @ 0x18025C884 (CCategorizableItemOnItemStore_Create.c)
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z @ 0x1802FB428 (-ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIView.c)
 *     QueryContinueOnSite @ 0x1804F3670 (QueryContinueOnSite.c)
 */

__int64 __fastcall IItemCategorizer_SetCategories(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        BOOL a5,
        struct IViewStateInfo *a6,
        __int64 a7,
        const struct _tagpropertykey *a8)
{
  __int64 v9; // rdi
  int ContinueOnSite; // esi
  unsigned int v12; // r14d
  struct IShellFolder2 *v16; // [rsp+58h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-31h] BYREF
  BOOL v18[2]; // [rsp+68h] [rbp-29h] BYREF
  int v19; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v20[8]; // [rsp+78h] [rbp-19h] BYREF

  v9 = a7;
  ContinueOnSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v19);
  if ( ContinueOnSite >= 0 )
  {
    if ( v19 )
    {
      ContinueOnSite = SHGetIDListFromObject(a2, &ppidl);
      if ( ContinueOnSite >= 0 )
      {
        ContinueOnSite = SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v16);
        if ( ContinueOnSite >= 0 )
        {
          v12 = 0;
          do
          {
            if ( (int)v12 >= v19 )
              break;
            ContinueOnSite = QueryContinueOnSite(v9);
            if ( ContinueOnSite >= 0 )
            {
              ContinueOnSite = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(
                                 a3,
                                 v12,
                                 v20);
              if ( ContinueOnSite >= 0 )
              {
                ItemStore_CachePropertyForItem((struct IItemStore *)a2, (const struct tagITEMKEY *)v20, v16, a6, a8);
                ContinueOnSite = CCategorizableItemOnItemStore_Create(
                                   (struct IItemStore *)a2,
                                   (struct tagITEMKEY *)v20,
                                   v16,
                                   (void **)v18);
                if ( ContinueOnSite >= 0 )
                {
                  ContinueOnSite = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IShellFolder2 *, BOOL))(*(_QWORD *)a1 + 24LL))(
                                     a1,
                                     *(_QWORD *)v18,
                                     a4,
                                     v16,
                                     a5);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
                  v9 = a7;
                }
              }
            }
            ++v12;
          }
          while ( ContinueOnSite >= 0 );
          ((void (__fastcall *)(struct IShellFolder2 *))v16->lpVtbl->Release)(v16);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)ContinueOnSite;
}
