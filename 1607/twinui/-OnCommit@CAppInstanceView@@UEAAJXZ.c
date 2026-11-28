/*
 * XREFs of ?OnCommit@CAppInstanceView@@UEAAJXZ @ 0x1804683F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046004C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::OnCommit(CAppInstanceView *this)
{
  int v2; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+48h] [rbp+10h] BYREF
  char *v7; // [rsp+50h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_AppInstanceView_Commit_Info);
  v2 = 0;
  if ( *((_QWORD *)this + 28) )
  {
    v5 = 0LL;
    v7 = &v6;
    v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)&v6,
                                                          (CAppInstanceView *)((char *)this + 224));
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(v3, &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return (unsigned int)v2;
}
