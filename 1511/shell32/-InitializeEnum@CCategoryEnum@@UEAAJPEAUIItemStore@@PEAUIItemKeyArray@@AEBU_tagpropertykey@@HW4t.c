/*
 * XREFs of ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x180296750
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18003FCC4 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180297170 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1802976AC (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 */

HRESULT __fastcall CCategoryEnum::InitializeEnum(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        GUID *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  struct _tagpropertykey *v11; // rcx
  HRESULT result; // eax
  int v14; // [rsp+30h] [rbp-38h] BYREF

  v11 = (struct _tagpropertykey *)(a1 + 40);
  v11->fmtid = *a4;
  v11->pid = a4[1].Data1;
  *(_DWORD *)(a1 + 60) = IsMultiValueProperty(v11);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_DWORD *)(a1 + 64) = a6;
  *(_DWORD *)(a1 + 68) = a7;
  *(_DWORD *)(a1 + 72) = a8;
  *(_DWORD *)(a1 + 80) = a5;
  if ( a9 )
  {
    *(_QWORD *)(a1 + 128) = a9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  }
  result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 104));
  if ( result >= 0 )
  {
    result = SHBindToObject(
               0LL,
               *(LPCITEMIDLIST *)(a1 + 104),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)(a1 + 112));
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v14);
      if ( result >= 0 )
      {
        if ( v14 )
        {
          result = CCategoryEnum::_CategorizeItems((CCategoryEnum *)(a1 - 24));
          if ( result >= 0 )
            return CCategoryEnum::_CreateNonCategorizedItemsDPA((CCategoryEnum *)(a1 - 24));
        }
      }
    }
  }
  return result;
}
