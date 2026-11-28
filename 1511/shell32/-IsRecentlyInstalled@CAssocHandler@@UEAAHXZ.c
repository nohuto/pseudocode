/*
 * XREFs of ?IsRecentlyInstalled@CAssocHandler@@UEAAHXZ @ 0x18028AF50
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocHandler::IsRecentlyInstalled(CAssocHandler *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  int v6; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 192) )
  {
    v2 = *(_QWORD *)this;
    pv = 0LL;
    *((_WORD *)this + 96) = 1;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    if ( (*(int (__fastcall **)(CAssocHandler *, __int64))(v2 + 32))(this, v3) >= 0
      && (int)StringCchPrintfW(v7, 260LL, L"%s_%s", pv, *((_QWORD *)this + 4)) >= 0
      && (SHRegGetDWORDW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
            v7,
            &v6) < 0
       || v6) )
    {
      *((_BYTE *)this + 193) = 1;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return *((unsigned __int8 *)this + 193);
}
