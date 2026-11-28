/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800AA0B0
 * Callers:
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A2650 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800AEA44 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 * Callees:
 *     ??1?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ @ 0x18003F090 (--1-$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800A6380 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800A6430 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800AA670 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180345D98 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, struct IDCompThumbnail *a2)
{
  _QWORD *v2; // rsi
  void (__fastcall *v5)(char *); // rax
  char *v6; // rcx
  __int64 v7; // rbx
  CDCompThumbnailBase **v8; // rdi
  __int64 (__fastcall *v9)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **); // rax
  CDCompThumbnailBase *v10; // rcx
  int v11; // eax
  int v12; // edi
  struct IDCompThumbnailChild *v13; // rcx
  _QWORD **v14; // r14
  __int64 (__fastcall *v15)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *); // rax
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  struct IDCompThumbnailChild *v20; // rdx
  CDCompThumbnailBase *v21; // rcx
  int v22; // eax
  struct IDCompThumbnailChild *v23; // rdx
  __int64 (__fastcall *v24)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *); // rax
  int v25; // eax
  CDCompThumbnailBase *v26; // rdx
  CDCompThumbnailBase *v27; // r14
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CDCompThumbnailBase *v32; // [rsp+60h] [rbp+8h] BYREF
  __int64 v33; // [rsp+68h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    v5 = *(void (__fastcall **)(char *))(*v2 + 8LL);
    v6 = (char *)this - 16;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
    else
      v5(v6);
  }
  v7 = v2[55];
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(v2[55]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v7 + 24LL))(v7, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v32 = 0LL;
  if ( a2 )
  {
    v11 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, CDCompThumbnailBase **))a2)(
            a2,
            &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
            &v32);
  }
  else
  {
    v8 = (CDCompThumbnailBase **)*((_QWORD *)this + 52);
    v9 = (__int64 (__fastcall *)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **))*((_QWORD *)*v8 + 7);
    if ( v9 == CSwitchThumbnailFactory::GetRootVisual )
    {
      v10 = v8[2];
      if ( v10 )
        (*(void (__fastcall **)(CDCompThumbnailBase *))(*(_QWORD *)v10 + 8LL))(v10);
      v32 = v8[2];
      goto LABEL_15;
    }
    v11 = v9(*((CSwitchThumbnailFactory **)this + 52), &v32);
  }
  v12 = v11;
  if ( v11 < 0 )
  {
LABEL_42:
    v26 = v32;
    goto LABEL_43;
  }
LABEL_15:
  v13 = (CDCompAbstractThumbnail *)((char *)this + 8);
  if ( !v2 )
    v13 = 0LL;
  v14 = (_QWORD **)*((_QWORD *)this + 54);
  v15 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnailChild *))(*v14)[4];
  if ( v15 == CDCompAbstractThumbnail::RemoveVisual )
  {
    v16 = *(_QWORD *)v13;
    v33 = 0LL;
    v17 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(v16 + 24))(v13, &v33);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v14[18] + 136LL))(v14[18], v33);
      v12 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB9,
          (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v18,
          v30);
      v19 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v17,
        v30);
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>(&v33);
    }
  }
  else
  {
    v20 = v13;
    v21 = (CDCompThumbnailBase *)*((_QWORD *)this + 54);
    if ( v15 == CDCompThumbnailBase::RemoveVisual )
      v22 = CDCompThumbnailBase::RemoveVisual(v21, v20);
    else
      v22 = v15(v21, v20);
    v12 = v22;
  }
  if ( v12 < 0 )
    goto LABEL_42;
  v23 = (CDCompAbstractThumbnail *)((char *)this + 8);
  if ( !v2 )
    v23 = 0LL;
  v24 = *(__int64 (__fastcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *))(*(_QWORD *)v32 + 24LL);
  if ( (char *)v24 == (char *)CDCompAbstractThumbnail::AddVisual )
    v25 = CDCompAbstractThumbnail::AddVisual(v32, v23, 0, 0LL);
  else
    v25 = v24 == CDCompThumbnailBase::AddVisual
        ? CDCompThumbnailBase::AddVisual(v32, v23, 0, 0LL)
        : v24(v32, v23, 0, 0LL);
  v12 = v25;
  if ( v25 < 0 )
    goto LABEL_42;
  v26 = v32;
  if ( *((CDCompThumbnailBase **)this + 54) != v32 )
  {
    v27 = v32;
    if ( v32 )
    {
      (*(void (__fastcall **)(CDCompThumbnailBase *))(*(_QWORD *)v32 + 8LL))(v32);
      v26 = v32;
    }
    v28 = *((_QWORD *)this + 54);
    *((_QWORD *)this + 54) = v27;
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      goto LABEL_42;
    }
  }
LABEL_43:
  if ( v26 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(CDCompThumbnailBase *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return (unsigned int)v12;
}
