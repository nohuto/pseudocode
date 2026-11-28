/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800A9950
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800A7EA4 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800ADF98 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 * Callees:
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1800AFE9C (-RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180345D98 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  _QWORD *v1; // rdi
  void (__fastcall *v3)(char *); // rax
  char *v4; // rcx
  __int64 v5; // rbx
  struct IDCompositionVisual *v6; // rdx
  __int64 v7; // rcx

  v1 = (_QWORD *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    v3 = *(void (__fastcall **)(char *))(*v1 + 8LL);
    v4 = (char *)this - 16;
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
    else
      v3(v4);
  }
  v5 = v1[55];
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(v1[55]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v5 + 24LL))(v5, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (struct IDCompositionVisual *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 168), v6);
    DCompThumbnailFrame::RemoveFromVisual(
      (CDCompAbstractThumbnail *)((char *)this + 288),
      *((struct IDCompositionVisual **)this + 18));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this - 1) + 136LL))(
      *((_QWORD *)this - 1),
      *((_QWORD *)this + 18));
    v7 = *((_QWORD *)this + 18);
    if ( v7 )
    {
      *((_QWORD *)this + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  (*(void (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
}
