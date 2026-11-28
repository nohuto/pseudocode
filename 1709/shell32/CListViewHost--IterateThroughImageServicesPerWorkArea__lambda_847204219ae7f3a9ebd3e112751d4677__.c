/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___ @ 0x1800592F0
 * Callers:
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C5EC (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18005C504 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_847204219ae7f3a9ebd3e112751d4677_::operator() @ 0x18008B6F8 (_lambda_847204219ae7f3a9ebd3e112751d4677_--operator().c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___(
        CListViewHost *this,
        __int64 a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  CListViewHost *v7; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v9; // r14
  void *v10; // r14
  unsigned __int64 v11; // rdi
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
  v5 = lambda_847204219ae7f3a9ebd3e112751d4677_::operator()(a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    v17 = 0LL;
    lpMem = 0LL;
    v15 = 0LL;
    v16 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, (unsigned __int64 *)&v17, &v15);
    if ( v16 )
    {
      v9 = v15;
      if ( v15 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v9;
      }
    }
    v6 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v10 = v17;
        v11 = 0LL;
        if ( v17 )
        {
          while ( 1 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v11,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v17);
            v6 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v13 = 3648LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_847204219ae7f3a9ebd3e112751d4677_::operator()(a2);
            v6 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            if ( ++v11 >= (unsigned __int64)v10 )
              goto LABEL_15;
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
LABEL_15:
        CZeroInitNew::operator delete(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE3B,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        (int)&lpMem);
      v6 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v6;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE32,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5,
    v14);
  return v6;
}
