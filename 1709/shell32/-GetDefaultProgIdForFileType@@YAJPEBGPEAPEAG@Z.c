/*
 * XREFs of ?GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z @ 0x180432D88
 * Callers:
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180435A68 (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetDefaultProgIdForFileType(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           0LL,
           1LL,
           a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 319LL;
  }
  else
  {
    v6 = 318LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v5;
}
