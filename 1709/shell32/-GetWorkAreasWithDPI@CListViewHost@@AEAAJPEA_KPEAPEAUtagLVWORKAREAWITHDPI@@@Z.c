/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390
 * Callers:
 *     _lambda_52fd70d70c200acefe876a41ce9a4c20_::operator() @ 0x180058E94 (_lambda_52fd70d70c200acefe876a41ce9a4c20_--operator().c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___ @ 0x18005919C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___ @ 0x1800592F0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4___ @ 0x180059438 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b___ @ 0x180059588 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b__.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C26C (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18005C424 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18005E4F8 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     _lambda_1d60e97cde47fadd95f0c2c85fc0e846_::operator() @ 0x180087E1C (_lambda_1d60e97cde47fadd95f0c2c85fc0e846_--operator().c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___ @ 0x1803AFEE8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146__.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1803B19F0 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int64 v11; // rbx
  struct tagLVWORKAREAWITHDPI *v12; // rax
  struct tagLVWORKAREAWITHDPI *v13; // rsi
  struct tagLVWORKAREAWITHDPI *v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 784) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 108) + 752LL))(
         *((_QWORD *)this + 108),
         &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x37E,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6,
      v19);
    return v7;
  }
  if ( !v19 )
    return 2147942421LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 108);
  v20 = 0LL;
  v9 = (**v8)(v8, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x382,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9,
      v19);
  }
  else
  {
    v11 = 20LL * (int)v19;
    if ( !is_mul_ok((int)v19, 0x14uLL) )
      v11 = -1LL;
    v12 = (struct tagLVWORKAREAWITHDPI *)operator new(v11, (const struct std::nothrow_t *)&TLV::nothrow);
    v13 = v12;
    if ( v12 )
      memset_0(v12, 0, v11);
    else
      v13 = 0LL;
    v14 = v13;
    if ( v13 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagLVWORKAREAWITHDPI *))(*(_QWORD *)v20 + 1160LL))(
              v20,
              v19,
              v13);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x387,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v15,
          v19);
      }
      else
      {
        v14 = 0LL;
        *a2 = (int)v19;
        v10 = 0;
        *a3 = v13;
      }
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x385,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)0x8007000ELL,
        v19);
    }
    if ( v14 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
    }
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v10;
}
