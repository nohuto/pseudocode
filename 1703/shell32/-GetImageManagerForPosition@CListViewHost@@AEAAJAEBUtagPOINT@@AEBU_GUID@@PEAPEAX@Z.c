/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9B84
 * Callers:
 *     _lambda_ef88a654b60d4a91589580f500c214df_::operator() @ 0x180111E74 (_lambda_ef88a654b60d4a91589580f500c214df_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800C9C50 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800CE638 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // edi
  int ImageManagerForWorkArea; // ebx
  unsigned __int64 v10; // rax
  _QWORD *v12; // rbx
  struct tagLVWORKAREAWITHDPI *v13; // rsi
  bool v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  void *lpMem; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  v15 = 0LL;
  lpMem = 0LL;
  v17 = 0LL;
  p_lpMem = &lpMem;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v15, &v17);
  if ( v18 )
  {
    v12 = p_lpMem;
    v13 = v17;
    if ( v17 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v12 = v13;
    }
  }
  ImageManagerForWorkArea = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    if ( WorkAreasWithDPI < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF4D,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
    else
    {
      v14 = 0;
      v10 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, v15, a2, &v14);
      ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v10, a3, a4);
      if ( ImageManagerForWorkArea >= 0 )
        ImageManagerForWorkArea = 0;
    }
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)ImageManagerForWorkArea;
}
