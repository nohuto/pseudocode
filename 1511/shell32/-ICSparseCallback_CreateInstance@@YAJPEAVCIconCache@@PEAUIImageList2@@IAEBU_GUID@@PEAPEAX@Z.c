/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800BEB2C
 * Callers:
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x1800F0270 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800BECF0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z @ 0x1800BEF04 (-Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z.c)
 */

__int64 __fastcall ICSparseCallback_CreateInstance(
        struct CIconCache *a1,
        struct IImageList2 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **ppv)
{
  CSparseCallback *v8; // rax
  CSparseCallback *v9; // rbx
  HRESULT v10; // edi

  v8 = (CSparseCallback *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 3) = 0LL;
    *(_QWORD *)v8 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    *((_QWORD *)v8 + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CSparseCallback::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CSparseCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    CSparseCallback::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
