/*
 * XREFs of ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800AA670
 * Callers:
 *     ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18000F540 (-SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800AA0B0 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ??$?4UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIDCompositionVisual2@@@12@@Z @ 0x18003D1B0 (--$-4UIDCompositionVisual2@@@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$Co.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::AddVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *, struct IDCompThumbnailChild *); // rax
  __int64 (__fastcall *v8)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-20h]
  _QWORD v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *, struct IDCompThumbnailChild *))a2;
  v17[0] = 0LL;
  v8 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))v4[3];
  if ( v8 == CDCompAbstractThumbnail::GetClippingVisual )
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *, struct IDCompThumbnailChild *))a2 + 14))(
           *((_QWORD *)a2 + 14),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           v17,
           a2);
  else
    v9 = v8(a2, (struct IDCompositionVisual **)v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9,
      v16);
    goto LABEL_10;
  }
  v19 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v19);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 170LL;
      goto LABEL_18;
    }
  }
  else if ( a3 )
  {
    Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(&v19, (__int64 *)this + 16);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 18) + 128LL))(
          *((_QWORD *)this + 18),
          v17[0],
          a3,
          v19);
  v10 = v11;
  if ( v11 >= 0 )
    goto LABEL_8;
  v15 = 178LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v11,
    v16);
LABEL_8:
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_10:
  v13 = v17[0];
  if ( v17[0] )
  {
    v17[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
