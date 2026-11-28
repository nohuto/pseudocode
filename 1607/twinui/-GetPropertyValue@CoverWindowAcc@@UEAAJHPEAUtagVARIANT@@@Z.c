/*
 * XREFs of ?GetPropertyValue@CoverWindowAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180036290
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18003680C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::GetPropertyValue(CoverWindowAcc *this, int a2, struct tagVARIANT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  const unsigned __int16 *v11; // rcx
  HRESULT inited; // eax
  unsigned __int32 v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // esi
  _OWORD v17[2]; // [rsp+20h] [rbp-58h] BYREF
  DOUBLE prgn[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(a3);
  v6 = a2 - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 6;
        if ( v9 )
        {
          if ( v9 == 6 )
          {
            a3->vt = 11;
            a3->iVal = 0;
          }
          return 0LL;
        }
        v11 = (const unsigned __int16 *)&pszDefault;
        if ( *((_QWORD *)this + 9) )
          v11 = (const unsigned __int16 *)*((_QWORD *)this + 9);
        inited = InitVariantFromString(v11, a3);
        v13 = inited;
        if ( inited >= 0 )
          return 0LL;
        v14 = 147LL;
        goto LABEL_19;
      }
      inited = InitVariantFromString((const unsigned __int16 *)&pszDefault, a3);
      v13 = inited;
      if ( inited < 0 )
      {
        v14 = 151LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
          (const char *)(unsigned int)inited,
          v17[0]);
        return v13;
      }
    }
    else
    {
      a3->vt = 3;
      a3->lVal = *((_QWORD *)this + 5) != 0LL ? 50026 : 50032;
    }
    return 0LL;
  }
  v15 = (*(__int64 (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, v17);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v15,
      v17[0]);
    return v16;
  }
  *(_OWORD *)prgn = v17[0];
  v19 = v17[1];
  inited = InitVariantFromDoubleArray(prgn, 4u, a3);
  v13 = inited;
  if ( inited < 0 )
  {
    v14 = 176LL;
    goto LABEL_19;
  }
  return v13;
}
