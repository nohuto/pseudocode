/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180020E38
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180020C40 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180021730 (-Release@CAssocHandler@@UEAAKXZ.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180021770 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800217A0 (-GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180021810 (-GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180021CF4 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800929E0 (-AddRef@CAssocHandler@@UEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1802F0044 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 */

void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  int v7; // r15d
  _DWORD *v8; // rax
  int v9; // eax
  CAssocHandler *Ptr; // r14
  CAssocHandler *v11; // rcx
  int (*v12)(CAssocHandler *__hidden, unsigned __int16 **); // rax
  int InternalProgID; // eax
  CAssocHandler *v14; // rcx
  int (*v15)(CAssocHandler *__hidden, unsigned __int16 **); // rax
  int AppID; // eax
  char *v17; // rbx
  unsigned __int16 *v18; // rbx
  const WCHAR *v19; // rdx
  unsigned __int16 *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  void (*v23)(void); // rax
  void (*v24)(void); // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  unsigned __int16 *v30; // [rsp+28h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0;
  if ( !*a2 )
    return;
  do
  {
    v8 = (_DWORD *)*((_QWORD *)this + 100);
    v9 = v8 ? *v8 : 0;
    if ( v7 >= v9 )
      break;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(*((HDPA *)this + 100), v7);
    if ( Ptr )
    {
      v11 = (struct CAssocHandler *)((char *)*a2 + 64);
      psz2 = 0LL;
      psz1 = 0LL;
      v12 = *(int (**)(CAssocHandler *__hidden, unsigned __int16 **))(*(_QWORD *)v11 + 32LL);
      if ( v12 == CAssocHandler::GetInternalProgID )
        InternalProgID = CAssocHandler::GetInternalProgID(v11, (unsigned __int16 **)&psz1);
      else
        InternalProgID = ((__int64 (__fastcall *)(CAssocHandler *, PCWSTR *))v12)(v11, &psz1);
      if ( InternalProgID >= 0 )
      {
        v25 = *((_QWORD *)Ptr + 8);
        v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&psz2);
        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v25 + 32))((_QWORD *)Ptr + 8, v26) >= 0 && !StrCmpIW(psz1, psz2) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
LABEL_21:
          if ( psz2 )
            CoTaskMemFree((LPVOID)psz2);
          if ( psz1 )
            CoTaskMemFree((LPVOID)psz1);
          goto LABEL_25;
        }
      }
      v14 = (struct CAssocHandler *)((char *)*a2 + 56);
      pv = 0LL;
      v30 = 0LL;
      v15 = *(int (**)(CAssocHandler *__hidden, unsigned __int16 **))(*(_QWORD *)v14 + 32LL);
      if ( v15 == CAssocHandler::GetAppID )
        AppID = CAssocHandler::GetAppID(v14, &v30);
      else
        AppID = ((__int64 (__fastcall *)(CAssocHandler *, unsigned __int16 **))v15)(v14, &v30);
      if ( AppID >= 0 )
      {
        v27 = *((_QWORD *)Ptr + 7);
        v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v27 + 32))((_QWORD *)Ptr + 7, v28) >= 0 )
        {
          v19 = (const WCHAR *)pv;
          v20 = v30;
          goto LABEL_15;
        }
      }
      v17 = (char *)*a2;
      if ( (int)CAssocHandler::_EnsureAppPath(*a2) >= 0 )
      {
        v18 = (unsigned __int16 *)*((_QWORD *)v17 + 27);
        if ( (int)CAssocHandler::_EnsureAppPath(Ptr) >= 0 )
        {
          v19 = (const WCHAR *)*((_QWORD *)Ptr + 27);
          v20 = v18;
LABEL_15:
          if ( !StrCmpIW(v20, v19) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v30 )
        CoTaskMemFree(v30);
      goto LABEL_21;
    }
LABEL_25:
    ++v7;
  }
  while ( *a2 );
  if ( *a2 )
  {
    v21 = DPA_InsertPtr(*((HDPA *)this + 100), 0x7FFFFFFF, *a2) == -1;
    v22 = *(_QWORD *)*a2;
    if ( v21 )
    {
      (*(void (**)(void))(v22 + 16))();
      *a2 = 0LL;
    }
    else
    {
      v23 = *(void (**)(void))(v22 + 8);
      if ( (char *)v23 == (char *)CAssocHandler::AddRef )
        CAssocHandler::AddRef(*a2);
      else
        v23();
      if ( *a2 )
      {
        if ( (*((_DWORD *)this + 199) & 1) != 0
          && (unsigned int)CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 199) & 0x4000) == 0) == 1 )
        {
          v24 = *(void (**)(void))(*(_QWORD *)*a2 + 16LL);
          if ( (char *)v24 == (char *)CAssocHandler::Release )
            CAssocHandler::Release(*a2);
          else
            v24();
          *a2 = 0LL;
        }
        if ( *a2 )
        {
          if ( (*((_DWORD *)this + 199) & 0x1000) != 0
            && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 8) + 24LL))((char *)*a2 + 64) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
          if ( *a2 )
          {
            if ( (unsigned int)CAssocHandler::IsRestricted(*a2) )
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
        }
      }
    }
  }
}
