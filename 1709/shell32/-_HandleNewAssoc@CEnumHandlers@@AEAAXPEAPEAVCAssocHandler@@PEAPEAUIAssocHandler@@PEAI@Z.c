/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1802448BC
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802427A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800BAD40 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18010DD60 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x1802411E8 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180241EBC (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 */

void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  int v8; // r14d
  _DWORD *v9; // rax
  int v10; // eax
  CAssocHandler *Ptr; // rdi
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rcx
  CAssocHandler *v14; // rcx
  bool v15; // zf
  __int64 v16; // rax
  struct IAssocHandler *v17; // rcx
  PCWSTR v18; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR v19; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v21; // [rsp+38h] [rbp-30h] BYREF
  PCWSTR psz2; // [rsp+40h] [rbp-28h] BYREF
  PCWSTR psz1; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v8 = 0;
  if ( !*a2 )
    goto LABEL_43;
  do
  {
    v9 = (_DWORD *)*((_QWORD *)this + 100);
    v10 = v9 ? *v9 : 0;
    if ( v8 >= v10 )
      break;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(*((HDPA *)this + 100), v8);
    if ( Ptr )
    {
      psz1 = 0LL;
      psz2 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&psz1,
        0LL);
      if ( (*(int (__fastcall **)(char *, PCWSTR *))(*((_QWORD *)*a2 + 8) + 32LL))((char *)*a2 + 64, &psz1) >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&psz2,
          0LL);
        if ( (*(int (__fastcall **)(_QWORD *, PCWSTR *))(*((_QWORD *)Ptr + 8) + 32LL))((_QWORD *)Ptr + 8, &psz2) >= 0
          && !StrCmpIW(psz1, psz2) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
LABEL_23:
          if ( psz2 )
            CoTaskMemFree((LPVOID)psz2);
          if ( psz1 )
            CoTaskMemFree((LPVOID)psz1);
          goto LABEL_27;
        }
      }
      v21 = 0LL;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v21,
        0LL);
      if ( (*(int (__fastcall **)(char *, LPVOID *))(*((_QWORD *)*a2 + 7) + 32LL))((char *)*a2 + 56, &v21) < 0
        || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              0LL),
            (*(int (__fastcall **)(_QWORD *, LPVOID *))(*((_QWORD *)Ptr + 7) + 32LL))((_QWORD *)Ptr + 7, &pv) < 0) )
      {
        v14 = *a2;
        v19 = 0LL;
        v18 = 0LL;
        if ( (int)CAssocHandler::GetInternalName(v14, &v19) >= 0 && (int)CAssocHandler::GetInternalName(Ptr, &v18) >= 0 )
        {
          v12 = v18;
          v13 = v19;
          goto LABEL_17;
        }
      }
      else
      {
        v12 = (const WCHAR *)pv;
        v13 = (const WCHAR *)v21;
LABEL_17:
        if ( !StrCmpIW(v13, v12) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v21 )
        CoTaskMemFree(v21);
      goto LABEL_23;
    }
LABEL_27:
    ++v8;
  }
  while ( *a2 );
  if ( !*a2 )
    goto LABEL_43;
  v15 = DPA_InsertPtr(*((HDPA *)this + 100), 0x7FFFFFFF, *a2) == -1;
  v16 = *(_QWORD *)*a2;
  if ( v15 )
  {
    (*(void (**)(void))(v16 + 16))();
    *a2 = 0LL;
    goto LABEL_43;
  }
  (*(void (**)(void))(v16 + 8))();
  if ( !*a2 )
    goto LABEL_43;
  if ( (*((_DWORD *)this + 199) & 1) != 0
    && CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 199) & 0x4000) == 0) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( !*a2 )
    goto LABEL_43;
  if ( (*((_DWORD *)this + 199) & 0x1000) != 0
    && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 8) + 24LL))((char *)*a2 + 64) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( !*a2 )
    goto LABEL_43;
  if ( (unsigned int)CAssocHandler::IsRestricted(*a2) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  v17 = (struct IAssocHandler *)((char *)*a2 + 16);
  if ( !*a2 )
LABEL_43:
    v17 = 0LL;
  if ( ShouldSkipHandler(v17) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  if ( *a2 )
  {
    *a3 = (struct IAssocHandler *)((char *)*a2 + 16);
    ++*a4;
  }
}
