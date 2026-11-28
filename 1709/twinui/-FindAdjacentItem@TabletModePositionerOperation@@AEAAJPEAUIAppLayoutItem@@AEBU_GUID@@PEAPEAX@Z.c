/*
 * XREFs of ?FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18042B3A8
 * Callers:
 *     ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x18042B720 (-ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerOperation::FindAdjacentItem(
        TabletModePositionerOperation *this,
        IAppLayoutItem *item,
        const _GUID *ppv,
        void **a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( ((int (__fastcall *)(IAppLayoutBuilder *, IAppLayoutItem *, __int64))this->_spAppLayoutNew.ptr_->GetAdjacentItem)(
         this->_spAppLayoutNew.ptr_,
         item,
         1LL) >= 0 )
    return 0LL;
  v7 = this->_spAppLayoutNew.ptr_->GetAdjacentItem(
         this->_spAppLayoutNew.ptr_,
         item,
         AD_LEFT,
         ALIT_APP|ALIT_BUFFER,
         &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
         a4);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x178u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    v7);
  return v8;
}
