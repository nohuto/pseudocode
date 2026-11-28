/*
 * XREFs of ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1800A5370
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18003680C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180043DC8 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::GetPropertyValue(AccessibleElementBase *this, int a2, struct tagVARIANT *a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v12; // edx
  int v13; // edx
  LONG v14; // eax
  int v15; // eax
  bool v16; // zf
  SHORT v17; // ax
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int Element; // ebx
  void *v23; // rbx
  const OLECHAR *v24; // rcx
  int inited; // eax
  __int64 v26; // rdx
  int v27; // ebx
  SHORT v28; // ax
  void *v29; // rbx
  const OLECHAR *v30; // rcx
  __int64 v31; // rdx
  HRESULT v32; // eax
  void *v33; // [rsp+20h] [rbp-60h] BYREF
  __int64 v34; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 *v35[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v36; // [rsp+40h] [rbp-40h]
  DOUBLE prgn[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v38; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  a3->vt = 0;
  if ( a2 > 30016 )
  {
    v5 = a2 - 30017;
    if ( v5 )
    {
      v6 = v5 - 14;
      if ( v6 )
      {
        v7 = v6 - 3;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                if ( v10 != 7 )
                  return 0LL;
                v15 = *((_DWORD *)this + 25) == 50032;
              }
              else
              {
                v15 = (unsigned __int8)(*((_BYTE *)this + 96) & 0x20) >> 5;
              }
            }
            else
            {
              v15 = (unsigned __int8)(*((_BYTE *)this + 96) & 0x10) >> 4;
            }
          }
          else
          {
            v15 = (unsigned __int8)(*((_BYTE *)this + 96) & 0x40) >> 6;
          }
        }
        else
        {
          v15 = *((char *)this + 96) < 0;
        }
        goto LABEL_15;
      }
      v16 = (*((_BYTE *)this + 96) & 1) == 0;
LABEL_16:
      a3->vt = 11;
      if ( v16 )
      {
        v17 = 0;
        goto LABEL_18;
      }
LABEL_17:
      v17 = -1;
LABEL_18:
      a3->iVal = v17;
      return 0LL;
    }
    v15 = (unsigned __int8)(*((_BYTE *)this + 96) & 4) >> 2;
LABEL_15:
    v16 = v15 == 0;
    goto LABEL_16;
  }
  if ( a2 == 30016 )
  {
    v15 = (unsigned __int8)(*((_BYTE *)this + 96) & 8) >> 3;
    goto LABEL_15;
  }
  v12 = a2 - 30001;
  if ( v12 )
  {
    v13 = v12 - 2;
    if ( !v13 )
    {
      v14 = *((_DWORD *)this + 25);
      a3->vt = 3;
      a3->lVal = v14;
      return 0LL;
    }
    v18 = v13 - 2;
    if ( v18 )
    {
      v19 = v18 - 3;
      if ( !v19 )
      {
        v33 = 0LL;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v33);
        Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v33);
        if ( Element >= 0 )
        {
          v27 = 0;
          (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v33 + 280LL))(v33, &v34);
          if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v33 + 304LL))(v33)
            && (!v34 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v34 + 168LL))(v34)) )
          {
            v27 = 1;
          }
          a3->vt = 11;
          if ( v27 )
            v28 = -1;
          else
            v28 = 0;
          a3->iVal = v28;
          Element = 0;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v34);
        }
        goto LABEL_49;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        v16 = (unsigned __int8)(*((_BYTE *)this + 96) & 2) >> 1 == 0;
        goto LABEL_16;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        a3->vt = 11;
        goto LABEL_17;
      }
      if ( v21 != 1 )
        return 0LL;
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v33);
      Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v33);
      if ( Element < 0 )
        goto LABEL_49;
      v23 = v33;
      v35[0] = 0LL;
      v35[1] = 0LL;
      *(_QWORD *)&v36 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
      v35[1] = (unsigned __int16 *)-1LL;
      *(_QWORD *)&v36 = -1LL;
      if ( (*(int (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v23 + 368LL))(v23, v35) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v33);
        return 0LL;
      }
      v24 = &pszDefault;
      if ( v35[0] )
        v24 = (const OLECHAR *)v35[0];
      inited = InitVariantFromString(v24, a3);
      Element = inited;
      if ( inited >= 0 )
        goto LABEL_48;
      v26 = 76LL;
    }
    else
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v33);
      Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v33);
      if ( Element < 0 )
      {
LABEL_49:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v33);
        return (unsigned int)Element;
      }
      v29 = v33;
      v35[0] = 0LL;
      v35[1] = 0LL;
      *(_QWORD *)&v36 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
      v35[1] = (unsigned __int16 *)-1LL;
      *(_QWORD *)&v36 = -1LL;
      (*(void (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v29 + 360LL))(v29, v35);
      v30 = &pszDefault;
      if ( v35[0] )
        v30 = (const OLECHAR *)v35[0];
      inited = InitVariantFromString(v30, a3);
      Element = inited;
      if ( inited >= 0 )
      {
LABEL_48:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
        goto LABEL_49;
      }
      v26 = 64LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      (const char *)(unsigned int)inited,
      (int)v33);
    goto LABEL_48;
  }
  v32 = (*(__int64 (__fastcall **)(char *, unsigned __int16 **))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, v35);
  Element = v32;
  if ( v32 < 0 )
  {
    v31 = 84LL;
  }
  else
  {
    *(_OWORD *)prgn = *(_OWORD *)v35;
    v38 = v36;
    v32 = InitVariantFromDoubleArray(prgn, 4u, a3);
    Element = v32;
    if ( v32 >= 0 )
      return (unsigned int)Element;
    v31 = 87LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
    (const char *)(unsigned int)v32,
    (int)v33);
  return (unsigned int)Element;
}
