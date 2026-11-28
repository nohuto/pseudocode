/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x1800C8100
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C01D8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C2F40 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C3468 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C6070 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void **__fastcall DesktopData::GetDesktopKey(void **a1, _QWORD *a2)
{
  __int64 v2; // rbp
  unsigned __int64 v5; // rdi
  _QWORD *v6; // r15
  int v7; // eax
  char *v8; // rax
  __int128 v9; // xmm0
  void *v10; // rbx
  int v11; // r8d
  __int64 v12; // rcx
  _WORD *v13; // rax
  __int64 v14; // rdx
  _WORD *v15; // rcx
  int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // rdx
  char *v19; // r9
  __int16 v20; // ax
  int v22; // ecx
  __int64 v23; // rax
  _WORD *i; // rcx
  __int64 v25; // rdx
  char *v26; // rcx
  int v27; // r10d
  __int64 v28; // r8
  __int64 v29; // r9
  signed __int64 v30; // rdx
  __int16 v31; // ax
  void **v32; // [rsp+20h] [rbp-78h] BYREF
  __int128 v33; // [rsp+30h] [rbp-68h]
  int v34; // [rsp+40h] [rbp-58h]
  __int64 v35; // [rsp+48h] [rbp-50h]
  LPVOID pv; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = 13LL * a2[1];
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    0LL,
    v2);
  if ( !*a1 || !a2[1] )
    return a1;
  v5 = 0LL;
  v6 = pv;
  while ( 1 )
  {
    if ( v5 )
    {
      v22 = 0;
      if ( (unsigned __int64)(v2 - 1) > 0x7FFFFFFE )
        v22 = -2147024809;
      if ( v22 < 0 )
        goto LABEL_40;
      v23 = v2;
      for ( i = *a1; v23; --v23 )
      {
        if ( !*i )
          break;
        ++i;
      }
      v22 = -2147024809;
      if ( v23 )
      {
        v22 = 0;
        v25 = v2 - v23;
      }
      else
      {
LABEL_40:
        v25 = 0LL;
      }
      if ( v22 < 0 )
        goto LABEL_51;
      v26 = (char *)*a1 + 2 * v25;
      v27 = 0;
      v28 = v2 - v25;
      if ( v2 == v25 )
        goto LABEL_49;
      v29 = 2147483646LL;
      v30 = (char *)L"|" - v26;
      while ( v29 )
      {
        v31 = *(_WORD *)&v26[v30];
        if ( !v31 )
          break;
        *(_WORD *)v26 = v31;
        --v29;
        v26 += 2;
        if ( !--v28 )
          goto LABEL_49;
      }
      if ( !v28 )
      {
LABEL_49:
        v26 -= 2;
        v27 = -2147024774;
      }
      *(_WORD *)v26 = 0;
      if ( v27 < 0 )
      {
LABEL_51:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          a1,
          0LL);
        return a1;
      }
    }
    if ( v5 >= a2[1] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      v7 = -2147024809;
    }
    else
    {
      v6 = *(_QWORD **)(*a2 + 8 * v5);
      v7 = 0;
    }
    if ( v7 >= 0 )
      break;
LABEL_30:
    if ( ++v5 >= a2[1] )
      return a1;
  }
  if ( v6 )
    v8 = (char *)(v6 + 2);
  else
    v8 = 0LL;
  v9 = *(_OWORD *)v8;
  v34 = *((_DWORD *)v8 + 4);
  v35 = v6[5];
  v33 = v9;
  v32 = &GridWorkspaceWorker::`vftable';
  GridWorkspaceWorker::ToString((__int64)&v32, &pv);
  v10 = pv;
  if ( !pv )
    goto LABEL_51;
  v11 = 0;
  if ( (unsigned __int64)(v2 - 1) > 0x7FFFFFFE )
    v11 = -2147024809;
  if ( v11 < 0 )
    goto LABEL_55;
  v12 = v2;
  v13 = *a1;
  v11 = 0;
  if ( !v2 )
    goto LABEL_54;
  while ( *v13 )
  {
    ++v13;
    if ( !--v12 )
      goto LABEL_54;
  }
  if ( !v12 )
  {
LABEL_54:
    v11 = -2147024809;
LABEL_55:
    v14 = 0LL;
    goto LABEL_20;
  }
  v14 = v2 - v12;
LABEL_20:
  if ( v11 >= 0 )
  {
    v15 = (char *)*a1 + 2 * v14;
    v16 = 0;
    v17 = v2 - v14;
    if ( v2 == v14 )
      goto LABEL_26;
    v18 = 2147483646LL;
    v19 = (char *)((_BYTE *)pv - (_BYTE *)v15);
    while ( v18 )
    {
      v20 = *(_WORD *)((char *)v15 + (_QWORD)v19);
      if ( !v20 )
        break;
      *v15 = v20;
      --v18;
      ++v15;
      if ( !--v17 )
        goto LABEL_26;
    }
    if ( !v17 )
    {
LABEL_26:
      --v15;
      v16 = -2147024774;
    }
    *v15 = 0;
    if ( v16 >= 0 )
    {
      CoTaskMemFree(v10);
      goto LABEL_30;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  if ( v10 )
    CoTaskMemFree(v10);
  return a1;
}
