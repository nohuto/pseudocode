/*
 * XREFs of ?GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18035ABD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18003680C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BadgeWindowAccessibility::GetPropertyValue(
        BadgeWindowAccessibility *this,
        int a2,
        struct tagVARIANT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  VARTYPE v10; // ax
  int inited; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  const OLECHAR *v14; // rcx
  int v16; // eax
  unsigned int v17; // esi
  _OWORD v18[2]; // [rsp+20h] [rbp-58h] BYREF
  DOUBLE prgn[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(a3);
  v6 = a2 - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
    {
      v10 = 3;
      a3->lVal = 50022;
      goto LABEL_15;
    }
    v8 = v7 - 2;
    if ( v8 )
    {
      v9 = v8 - 6;
      if ( v9 )
      {
        if ( v9 == 6 )
        {
          v10 = 11;
          a3->iVal = 0;
LABEL_15:
          a3->vt = v10;
        }
        return 0LL;
      }
      inited = InitVariantFromString((const OLECHAR *)L"Enterprise Chrome Window", a3);
      v12 = inited;
      if ( inited >= 0 )
        return 0LL;
      v13 = 68LL;
    }
    else
    {
      if ( *((_BYTE *)this + 48) )
        v14 = (const OLECHAR *)*((_QWORD *)this + 7);
      else
        v14 = (const OLECHAR *)*((_QWORD *)this + 10);
      inited = InitVariantFromString(v14, a3);
      v12 = inited;
      if ( inited >= 0 )
        return 0LL;
      v13 = 72LL;
    }
    goto LABEL_21;
  }
  v16 = (*(__int64 (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, v18);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
  *(_OWORD *)prgn = v18[0];
  v20 = v18[1];
  inited = InitVariantFromDoubleArray(prgn, 4u, a3);
  v12 = inited;
  if ( inited < 0 )
  {
    v13 = 90LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
  }
  return v12;
}
