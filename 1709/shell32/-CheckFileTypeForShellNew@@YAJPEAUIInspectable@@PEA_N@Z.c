/*
 * XREFs of ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180432914
 * Callers:
 *     ?AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180432678 (-AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCas.c)
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180435A68 (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x180436128 (-TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CheckFileTypeForShellNew(struct IInspectable *a1, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v4 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v12;
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"@ShellNewFileName", 0x12u, 0x11u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v7 + 64LL))(v7, v10, v11);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      *a2 = v11[0] != 0;
      goto LABEL_7;
    }
    v6 = 209LL;
  }
  else
  {
    v6 = 204LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v5;
}
