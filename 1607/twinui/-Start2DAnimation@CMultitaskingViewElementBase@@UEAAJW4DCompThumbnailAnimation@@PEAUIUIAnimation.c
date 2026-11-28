/*
 * XREFs of ?Start2DAnimation@CMultitaskingViewElementBase@@UEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800122C0
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000F720 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 80);
  if ( !v3 )
  {
    v6 = -2147023728;
    v8 = 856LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)v6,
      v9);
    return v6;
  }
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 120LL);
  if ( (char *)v4 == (char *)CDCompAbstractThumbnail::Start2DAnimation )
    v5 = CDCompAbstractThumbnail::Start2DAnimation(v3, a2, a3);
  else
    v5 = v4();
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 857LL;
    goto LABEL_9;
  }
  return v6;
}
