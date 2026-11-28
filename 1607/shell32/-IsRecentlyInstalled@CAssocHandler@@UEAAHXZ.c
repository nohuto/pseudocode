/*
 * XREFs of ?IsRecentlyInstalled@CAssocHandler@@UEAAHXZ @ 0x1802EFF30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::IsRecentlyInstalled(CAssocHandler *this)
{
  __int64 v2; // rbx
  void **v3; // rax
  unsigned int v5; // [rsp+30h] [rbp-238h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 192) )
  {
    v2 = *(_QWORD *)this;
    pv = 0LL;
    *((_WORD *)this + 96) = 1;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    if ( (*(int (__fastcall **)(CAssocHandler *, void **))(v2 + 32))(this, v3) >= 0
      && (int)StringCchPrintfW(v7, 260LL, L"%s_%s", pv, *((_QWORD *)this + 4)) >= 0
      && (SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
            v7,
            &v5) < 0
       || v5) )
    {
      *((_BYTE *)this + 193) = 1;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return *((unsigned __int8 *)this + 193);
}
