/*
 * XREFs of ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x180468A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180270DC8 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046004C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::OnSaveFileNameChanged(CAppInstanceView *this, const unsigned __int16 *a2)
{
  Windows::Internal::String *v3; // rcx
  int v4; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v5; // rax
  const unsigned __int16 *v7; // [rsp+48h] [rbp+10h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF
  char *v9; // [rsp+58h] [rbp+20h]

  v7 = a2;
  v3 = (CAppInstanceView *)((char *)this + 280);
  if ( a2 )
  {
    v4 = Windows::Internal::String::Initialize<unsigned short const *>(v3, &v7);
  }
  else
  {
    Windows::Internal::String::Release((HSTRING *)v3);
    v4 = 0;
  }
  if ( v4 >= 0 && *((_QWORD *)this + 28) )
  {
    v7 = 0LL;
    v9 = &v8;
    v5 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)&v8,
                                                          (CAppInstanceView *)((char *)this + 224));
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           v5,
           (__int64 *)&v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v7 + 48LL))(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v4;
}
