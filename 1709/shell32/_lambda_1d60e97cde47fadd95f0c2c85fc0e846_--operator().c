/*
 * XREFs of _lambda_1d60e97cde47fadd95f0c2c85fc0e846_::operator() @ 0x180087E1C
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C0F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___ @ 0x18005919C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1__.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_1d60e97cde47fadd95f0c2c85fc0e846_::operator()(CListViewHost **a1)
{
  CListViewHost *v2; // rcx
  bool v3; // si
  _QWORD *v4; // rbx
  struct tagLVWORKAREAWITHDPI *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+38h] [rbp-28h] BYREF
  char v12; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v9[0] = 0LL;
  lpMem = 0LL;
  v11 = 0LL;
  p_lpMem = &lpMem;
  v2 = *a1;
  v12 = 1;
  v3 = (int)CListViewHost::GetWorkAreasWithDPI(v2, v9, &v11) >= 0;
  if ( v12 )
  {
    v4 = p_lpMem;
    v5 = v11;
    if ( v11 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v4 = v5;
    }
  }
  if ( v3 )
  {
    v9[0] = (unsigned __int64)*a1;
    v9[1] = (unsigned __int64)&lpMem;
    v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___(
           (CListViewHost *)v9[0],
           (__int64)v9);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEFB,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = 0;
  }
  CZeroInitNew::operator delete(lpMem);
  return v7;
}
