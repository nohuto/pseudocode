/*
 * XREFs of _lambda_6ac639ae016e0f993ac0707da28f173f_::operator() @ 0x1801E8088
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ac639ae016e0f993ac0707da28f173f___::Run @ 0x1801E9A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ac639ae016e0f993ac0707da28f173f___--Run.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801E73F4 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E8E84 (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_6ac639ae016e0f993ac0707da28f173f_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  const wchar_t **v3; // rbx
  CMarshalInterfaceOnce<IShellItemArray> *v4; // rdi
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs> spObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  spObject.ptr_ = 0LL;
  v3 = *(const wchar_t ***)(v1 + 8);
  v4 = *(CMarshalInterfaceOnce<IShellItemArray> **)v1;
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&spObject);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const * &>(
                       &spObject.ptr_,
                       v4,
                       v3);
  if ( *(int *)a1[2] >= 0 )
    *(_DWORD *)a1[2] = AgileGitPtr::Initialize(
                         (AgileGitPtr *)a1[1],
                         (__int64)&spObject.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>,1,1>,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         (IUnknown *)((__int64)&spObject.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>,1,1> & -(__int64)(spObject.ptr_ != 0LL)));
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&spObject);
}
