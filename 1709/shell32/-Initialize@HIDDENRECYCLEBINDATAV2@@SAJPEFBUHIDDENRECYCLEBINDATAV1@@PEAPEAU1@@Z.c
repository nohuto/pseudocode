/*
 * XREFs of ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x1802BA4BC
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BC94C (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800BCE74 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall HIDDENRECYCLEBINDATAV2::Initialize(
        const struct HIDDENRECYCLEBINDATAV1 *a1,
        struct HIDDENRECYCLEBINDATAV2 **a2)
{
  int v4; // eax
  void *v5; // rcx
  LPVOID v6; // rbx
  int v7; // edi
  void *v8; // rcx
  struct HIDDENRECYCLEBINDATAV2 *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v4 = CTCoAllocPolicy::Alloc(a1, 1, 0x28uLL, &pv);
  v6 = pv;
  v7 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)pv = 65576;
    *((_DWORD *)v6 + 1) = *((_DWORD *)a1 + 1);
    *((_QWORD *)v6 + 1) = *((_QWORD *)a1 + 1);
    *((_QWORD *)v6 + 2) = *((_QWORD *)a1 + 2);
    v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, 0x104uLL, (void **)v6 + 3);
    if ( v7 >= 0 )
    {
      ualstrcpynW(*((_QWORD *)v6 + 3), (char *)a1 + 24, 260LL);
      v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1u, 0x104uLL, (void **)v6 + 4);
      if ( v7 >= 0 )
      {
        ualstrcpynW(*((_QWORD *)v6 + 4), (char *)a1 + 544, 260LL);
        v9 = (struct HIDDENRECYCLEBINDATAV2 *)v6;
        v6 = 0LL;
        *a2 = v9;
      }
    }
  }
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
