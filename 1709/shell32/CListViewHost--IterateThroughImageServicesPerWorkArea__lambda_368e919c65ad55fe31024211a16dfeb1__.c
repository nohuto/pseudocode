/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___ @ 0x18005919C
 * Callers:
 *     _lambda_1d60e97cde47fadd95f0c2c85fc0e846_::operator() @ 0x180087E1C (_lambda_1d60e97cde47fadd95f0c2c85fc0e846_--operator().c)
 * Callees:
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18005C504 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_368e919c65ad55fe31024211a16dfeb1_::operator() @ 0x18007466C (_lambda_368e919c65ad55fe31024211a16dfeb1_--operator().c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___(
        CListViewHost *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CListViewHost *v6; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v8; // r14
  void *v9; // r14
  unsigned __int64 v10; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v15; // [rsp+28h] [rbp-28h] BYREF
  char v16; // [rsp+30h] [rbp-20h]
  void *v17; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) )
    return 0LL;
  v4 = lambda_368e919c65ad55fe31024211a16dfeb1_::operator()(a2, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    v17 = 0LL;
    lpMem = 0LL;
    v15 = 0LL;
    v16 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, (unsigned __int64 *)&v17, &v15);
    if ( v16 )
    {
      v8 = v15;
      if ( v15 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v8;
      }
    }
    v5 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v9 = v17;
        v10 = 0LL;
        if ( v17 )
        {
          while ( 1 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v10,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v17);
            v5 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v13 = 3648LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_368e919c65ad55fe31024211a16dfeb1_::operator()(a2, v10);
            v5 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            if ( ++v10 >= (unsigned __int64)v9 )
              goto LABEL_14;
          }
          v13 = 3650LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v13,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)ImageManagerForWorkArea,
            (int)&lpMem);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          goto LABEL_19;
        }
LABEL_14:
        CZeroInitNew::operator delete(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE3B,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        (int)&lpMem);
      v5 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE32,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4,
    v14);
  return v5;
}
