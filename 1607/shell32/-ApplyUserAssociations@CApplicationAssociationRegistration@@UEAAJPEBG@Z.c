/*
 * XREFs of ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1802FA1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1804038AC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ApplyUserAssociations(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  IStream *ppstm; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppstm = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
  v3 = SHCreateStreamOnFileEx(a2, 0, 0, 0, 0LL, &ppstm);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = ApplyDefaultAssociationsXml(ppstm);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 767LL;
  }
  else
  {
    v5 = 766LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
  return v4;
}
