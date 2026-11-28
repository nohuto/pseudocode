/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18
 * Callers:
 *     _lambda_012dca806c683520ab1e095523893416_::operator() @ 0x1800C4F5C (_lambda_012dca806c683520ab1e095523893416_--operator().c)
 *     _lambda_e541d691e546c1cfd7a306cfbc40be23_::operator() @ 0x1800C6244 (_lambda_e541d691e546c1cfd7a306cfbc40be23_--operator().c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53___ @ 0x1800C6564 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3___ @ 0x1800C66AC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___ @ 0x1800C6800 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb___ @ 0x1800C6960 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb__.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C99CC (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9B84 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___ @ 0x1803AC3A8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39__.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1803ADB00 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  if ( !*((_BYTE *)this + 792) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 109) + 752LL))(
         *((_QWORD *)this + 109),
         &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3DD,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v19 )
    return 2147942421LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 109);
  v20 = 0LL;
  v9 = (**v8)(v8, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3E1,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9);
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
          (void *)0x3E6,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v15);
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
        (void *)0x3E4,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)0x8007000ELL);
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
