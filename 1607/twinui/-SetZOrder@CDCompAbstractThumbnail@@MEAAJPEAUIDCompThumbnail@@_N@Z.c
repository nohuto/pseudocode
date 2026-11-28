/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18000F540
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800A6380 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800A6430 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800AA5C0 (-RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800AA670 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnail *a2,
        bool a3)
{
  char *v3; // rsi
  struct IDCompThumbnailChild *v7; // rdx
  CDCompAbstractThumbnail *v8; // rcx
  __int64 (__fastcall *v9)(CDCompThumbnailBase *__hidden, struct IDCompThumbnailChild *); // rax
  int v10; // eax
  int v11; // ebx
  struct IDCompThumbnailChild *v12; // rdx
  CDCompAbstractThumbnail *v13; // rcx
  __int64 (__fastcall *v14)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *); // rax
  int v15; // eax
  struct IDCompThumbnailChild *v16; // rcx
  __int64 (__fastcall *v18)(CDCompThumbnailBase *__hidden, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *); // r8
  _BYTE v19[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v20[32]; // [rsp+38h] [rbp-20h] BYREF
  struct IDCompThumbnailChild *v21; // [rsp+60h] [rbp+8h] BYREF

  v3 = (char *)this - 16;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v19,
    (CDCompAbstractThumbnail *)((char *)this - 16));
  v21 = 0LL;
  if ( !a2
    || (v11 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailChild **))a2)(
                a2,
                &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6,
                &v21),
        v11 >= 0) )
  {
    v7 = v3 ? (CDCompAbstractThumbnail *)((char *)this + 8) : 0LL;
    v8 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 54);
    v9 = *(__int64 (__fastcall **)(CDCompThumbnailBase *__hidden, struct IDCompThumbnailChild *))(*(_QWORD *)v8 + 32LL);
    if ( v9 == CDCompAbstractThumbnail::RemoveVisual )
      v10 = CDCompAbstractThumbnail::RemoveVisual(v8, v7);
    else
      v10 = v9 == CDCompThumbnailBase::RemoveVisual ? CDCompThumbnailBase::RemoveVisual(v8, v7) : v9(v8, v7);
    v11 = v10;
    if ( v10 >= 0 )
    {
      if ( v3 )
        v12 = (CDCompAbstractThumbnail *)((char *)this + 8);
      else
        v12 = 0LL;
      v13 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 54);
      v14 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *))(*(_QWORD *)v13 + 24LL);
      if ( v14 == CDCompAbstractThumbnail::AddVisual )
      {
        v15 = CDCompAbstractThumbnail::AddVisual(v13, v12, a3, v21);
      }
      else
      {
        v18 = CDCompThumbnailBase::AddVisual;
        LOBYTE(v18) = a3;
        if ( v14 == CDCompThumbnailBase::AddVisual )
          v15 = CDCompThumbnailBase::AddVisual(v13, v12, a3, v21);
        else
          v15 = v14(v13, v12, (bool)v18, v21);
      }
      v11 = v15;
    }
  }
  v16 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailChild *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v20);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
  return (unsigned int)v11;
}
