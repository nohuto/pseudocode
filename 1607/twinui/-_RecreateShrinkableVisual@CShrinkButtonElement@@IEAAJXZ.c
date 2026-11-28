/*
 * XREFs of ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800AEA44
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180270940 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 * Callees:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800AA0B0 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShrinkButtonElement::_RecreateShrinkableVisual(struct tagSIZE *this)
{
  LONG v1; // eax
  LONG v3; // eax
  CSwitchThumbnailFactory *v4; // rcx
  struct IDCompThumbnail *v5; // rdx
  __int64 (__fastcall *v6)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int EmptyThumbnail; // eax
  unsigned int v8; // ebx
  CDCompAbstractThumbnail *v9; // rcx
  __int64 (__fastcall *v10)(CDCompAbstractThumbnail *, struct IDCompThumbnail *); // rax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, int *, int, __int64); // rax
  int v15; // eax
  struct IDCompThumbnail *v16; // r8
  struct IDCompThumbnail *v17; // rbx
  struct tagSIZE v18; // rcx
  __int64 v20; // rdx
  void **v21; // [rsp+20h] [rbp-30h]
  struct IDCompThumbnail *v22; // [rsp+30h] [rbp-20h] BYREF
  struct tagSIZE v23; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+40h] [rbp-10h]
  int v25; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = this[7].cx - this[6].cx;
  v22 = 0LL;
  v23.cx = v1;
  v3 = this[7].cy - this[6].cy;
  v4 = (CSwitchThumbnailFactory *)this[27];
  v5 = (struct IDCompThumbnail *)this[10];
  v23.cy = v3;
  v6 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v4 + 112LL);
  if ( v6 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v4,
                       v5,
                       v23,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)&v22);
  }
  else
  {
    v21 = (void **)&v22;
    EmptyThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v6)(
                       v4,
                       v5,
                       v23,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  }
  v8 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v20 = 43LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      (const char *)v8,
      (int)v21);
    v16 = v22;
    goto LABEL_16;
  }
  v9 = (CDCompAbstractThumbnail *)this[28];
  v10 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct IDCompThumbnail *))(*(_QWORD *)v9 + 184LL);
  if ( v10 == CDCompAbstractThumbnail::SetParent )
    v11 = CDCompAbstractThumbnail::SetParent(v9, v22);
  else
    v11 = v10(v9, v22);
  v8 = v11;
  if ( v11 < 0 )
  {
    v20 = 45LL;
    goto LABEL_25;
  }
  v12 = this[7].cx - this[6].cx;
  v13 = this[7].cy - this[6].cy;
  v23.cx = 0;
  v23.cy = 0;
  v24 = v12;
  v25 = v13;
  v14 = *(__int64 (__fastcall **)(__int64, int *, int, __int64))(*(_QWORD *)v22 + 24LL);
  if ( v14 == CDCompAbstractThumbnail::SetRect )
    v15 = CDCompAbstractThumbnail::SetRect((__int64)v22, (int *)&v23, 0, 0LL);
  else
    v15 = v14((__int64)v22, (int *)&v23, 0, 0LL);
  v8 = v15;
  if ( v15 < 0 )
  {
    v20 = 47LL;
    goto LABEL_25;
  }
  v16 = v22;
  if ( (struct IDCompThumbnail *)this[30] != v22 )
  {
    v17 = v22;
    if ( v22 )
    {
      (*(void (__fastcall **)(struct IDCompThumbnail *))(*(_QWORD *)v22 + 8LL))(v22);
      v16 = v22;
    }
    v18 = this[30];
    this[30] = (struct tagSIZE)v17;
    if ( v18 )
    {
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v18 + 16LL))(v18);
      v16 = v22;
    }
  }
  v23.cx = this[7].cx - this[6].cx;
  v23.cy = this[7].cy - this[6].cy;
  v8 = 0;
  this[29] = v23;
LABEL_16:
  if ( v16 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnail *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v8;
}
