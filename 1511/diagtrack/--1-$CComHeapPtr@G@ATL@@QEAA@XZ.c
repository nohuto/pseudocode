/*
 * XREFs of ??1?$CComHeapPtr@G@ATL@@QEAA@XZ @ 0x1801061B8
 * Callers:
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x180106510 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x18010651C (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$2 @ 0x18010671D (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetIdentityProperty_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<unsigned short>::~CComHeapPtr<unsigned short>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
