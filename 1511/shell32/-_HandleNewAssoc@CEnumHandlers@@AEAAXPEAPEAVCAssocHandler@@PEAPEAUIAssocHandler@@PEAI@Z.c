/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180038538
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800381A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180038D20 (-Release@CAssocHandler@@UEAAKXZ.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180038EA8 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180038F30 (-GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180039000 (-GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180039224 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800392E4 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800DCAC0 (-AddRef@CAssocHandler@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  int v6; // r12d
  _DWORD *v7; // rax
  int v8; // eax
  CAssocHandler *Ptr; // r15
  char *v10; // rbx
  __int64 (__fastcall *v11)(CAssocHandler *__hidden, unsigned __int16 **); // rdi
  int InternalProgID; // eax
  __int64 v13; // rbx
  int (*v14)(CAssocHandler *__hidden, unsigned __int16 **); // rdi
  int AppID; // eax
  char *v16; // rbx
  unsigned __int16 *v17; // rbx
  const WCHAR *v18; // rdx
  unsigned __int16 *v19; // rcx
  unsigned int (__fastcall *v20)(CAssocHandler *__hidden); // rdi
  unsigned int (*v21)(CAssocHandler *__hidden); // rdi
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rbx
  PCWSTR psz1; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v29; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  PCWSTR psz2; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v6 = 0;
  if ( !*a2 )
    return;
  do
  {
    v7 = (_DWORD *)*((_QWORD *)this + 100);
    v8 = v7 ? *v7 : 0;
    if ( v6 >= v8 )
      break;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(*((HDPA *)this + 100), v6);
    if ( Ptr )
    {
      v10 = (char *)*a2;
      psz2 = 0LL;
      psz1 = 0LL;
      v11 = *(__int64 (__fastcall **)(CAssocHandler *__hidden, unsigned __int16 **))(*((_QWORD *)v10 + 8) + 32LL);
      if ( v11 == CAssocHandler::GetInternalProgID )
        InternalProgID = CAssocHandler::GetInternalProgID((CAssocHandler *)(v10 + 64), (unsigned __int16 **)&psz1);
      else
        InternalProgID = v11((CAssocHandler *)(v10 + 64), (unsigned __int16 **)&psz1);
      if ( InternalProgID >= 0 )
      {
        v22 = *((_QWORD *)Ptr + 8);
        v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&psz2);
        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v22 + 32))((_QWORD *)Ptr + 8, v23) >= 0 && !StrCmpIW(psz1, psz2) )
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
      v13 = (__int64)*a2;
      pv = 0LL;
      v29 = 0LL;
      v14 = *(int (**)(CAssocHandler *__hidden, unsigned __int16 **))(*(_QWORD *)(v13 + 56) + 32LL);
      if ( v14 == CAssocHandler::GetAppID )
        AppID = CAssocHandler::GetAppID((CAssocHandler *)(v13 + 56), &v29);
      else
        AppID = ((__int64 (__fastcall *)(__int64, unsigned __int16 **))v14)(v13 + 56, &v29);
      if ( AppID >= 0 )
      {
        v24 = *((_QWORD *)Ptr + 7);
        v25 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v24 + 32))((_QWORD *)Ptr + 7, v25) >= 0 )
        {
          v18 = (const WCHAR *)pv;
          v19 = v29;
          goto LABEL_15;
        }
      }
      v16 = (char *)*a2;
      if ( CAssocHandler::_EnsureAppPath(*a2) >= 0 )
      {
        v17 = (unsigned __int16 *)*((_QWORD *)v16 + 27);
        if ( CAssocHandler::_EnsureAppPath(Ptr) >= 0 )
        {
          v18 = (const WCHAR *)*((_QWORD *)Ptr + 27);
          v19 = v17;
LABEL_15:
          if ( !StrCmpIW(v19, v18) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v29 )
        CoTaskMemFree(v29);
      goto LABEL_21;
    }
LABEL_25:
    ++v6;
  }
  while ( *a2 );
  if ( *a2 )
  {
    if ( DPA_InsertPtr(*((HDPA *)this + 100), 0x7FFFFFFF, *a2) == -1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
    else
    {
      v20 = *(unsigned int (__fastcall **)(CAssocHandler *__hidden))(*(_QWORD *)*a2 + 8LL);
      if ( v20 == CAssocHandler::AddRef )
        CAssocHandler::AddRef(*a2);
      else
        v20(*a2);
      if ( *a2 )
      {
        if ( (*((_DWORD *)this + 199) & 1) != 0
          && CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 199) & 0x4000) == 0) == 1 )
        {
          v21 = *(unsigned int (**)(CAssocHandler *__hidden))(*(_QWORD *)*a2 + 16LL);
          if ( v21 == CAssocHandler::Release )
            CAssocHandler::Release(*a2);
          else
            ((void (__fastcall *)(_QWORD))v21)(*a2);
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
