/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___ @ 0x1803AFEE8
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18005E12C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18005C504 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _lambda_9313b8311355fd4ab2aff5354c82d146_::operator() @ 0x1803B0CDC (_lambda_9313b8311355fd4ab2aff5354c82d146_--operator().c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___(
        CListViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CListViewHost *v5; // rcx
  int WorkAreasWithDPI; // esi
  struct tagLVWORKAREAWITHDPI *v7; // r14
  void *v8; // r14
  __int64 v9; // rsi
  int ImageManagerForWorkArea; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  void *v16; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( *((_QWORD *)this + 113) && *((_QWORD *)this + 111) )
  {
    v2 = ((__int64 (*)(void))lambda_9313b8311355fd4ab2aff5354c82d146_::operator())();
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE32,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v16 = 0LL;
      lpMem = 0LL;
      v14 = 0LL;
      v15 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v5, (unsigned __int64 *)&v16, &v14);
      if ( v15 )
      {
        v7 = v14;
        if ( v14 != lpMem )
        {
          CZeroInitNew::operator delete(lpMem);
          lpMem = v7;
        }
      }
      v3 = -2147024875;
      if ( WorkAreasWithDPI == -2147024875 )
        goto LABEL_22;
      if ( WorkAreasWithDPI < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE3B,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)WorkAreasWithDPI);
        v3 = WorkAreasWithDPI;
LABEL_22:
        CZeroInitNew::operator delete(lpMem);
        return v3;
      }
      v8 = v16;
      v9 = 0LL;
      if ( v16 )
      {
        while ( 1 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v9,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v16);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_9313b8311355fd4ab2aff5354c82d146_::operator()(v12, v11, v16);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3650LL;
            goto LABEL_21;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          if ( ++v9 >= (unsigned __int64)v8 )
            goto LABEL_17;
        }
        v13 = 3648LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        goto LABEL_22;
      }
LABEL_17:
      CZeroInitNew::operator delete(lpMem);
    }
  }
  return 0LL;
}
