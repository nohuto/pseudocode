/*
 * XREFs of ?SetEnterpriseIdFromDataObjectOrClipboard@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1805D3E58
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_UNICODE_STRING@@P6AXPEAU1@@Z$1?SrpDeleteEnterpriseId@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_UNICODE_STRING@@XZ @ 0x1805D328C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_UNICODE_STRING@@P6AXPEAU1@@Z$1-SrpDe.c)
 */

__int64 __fastcall SetEnterpriseIdFromDataObjectOrClipboard(struct IDataObject *a1, struct IDropTarget *a2)
{
  void **v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  if ( ((__int64 (__fastcall *)(struct IDropTarget *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
         &v9) < 0 )
    goto LABEL_9;
  P = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_UNICODE_STRING *,void (*)(_UNICODE_STRING *),&void SrpDeleteEnterpriseId(_UNICODE_STRING *),wistd::integral_constant<unsigned __int64,0>,_UNICODE_STRING *,0,std::nullptr_t>>>::operator&(&P);
  if ( (int)EdpGetEnterpriseIdForClipboardDataObject(a1, v4) < 0 )
    goto LABEL_7;
  if ( !P )
  {
LABEL_9:
    v6 = 0;
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *((_QWORD *)P + 1));
  v6 = v5;
  if ( v5 >= 0 )
  {
LABEL_7:
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x15A,
    (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
    (const char *)(unsigned int)v5);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_10:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v6;
}
