/*
 * XREFs of ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1804BCF40
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804BBDB8 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x1802271F0 (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, struct ITypeInfo *a2)
{
  int v4; // r12d
  ATL::CComTypeInfoHolder::stringdispid *v5; // rsi
  unsigned int v6; // eax
  int v7; // ebx
  __int64 v8; // rax
  unsigned __int64 v9; // kr00_8
  bool v10; // cf
  __int64 v11; // rax
  _DWORD *v12; // rax
  int v13; // eax
  unsigned int v15; // r13d
  _DWORD *v16; // rdi
  struct IUnknownVtbl *lpVtbl; // rax
  OLECHAR *v18; // rcx
  _DWORD *v19; // rdi
  _DWORD *v20; // [rsp+30h] [rbp-30h]
  _DWORD *v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  BSTR pbstr; // [rsp+48h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, __int64 *))a2->lpVtbl[1].QueryInterface)(a2, &v22);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    v6 = *(unsigned __int16 *)(v22 + 48);
    *((_DWORD *)this + 12) = v6;
    if ( v6 )
    {
      v7 = v6;
      v9 = v6;
      v8 = 16LL * v6;
      if ( !is_mul_ok(v9, 0x10uLL) )
        v8 = -1LL;
      v10 = __CFADD__(v8, 8LL);
      v11 = v8 + 8;
      if ( v10 )
        v11 = -1LL;
      v12 = DirectUI::HAllocAndZero((DirectUI *)v11);
      if ( v12 )
      {
        v5 = (ATL::CComTypeInfoHolder::stringdispid *)(v12 + 2);
        *v12 = v7;
        `vector constructor iterator'(
          (PiiSafeKnownFolder *)(v12 + 2),
          16LL,
          v7,
          (void (__fastcall *)(PiiSafeKnownFolder *))ATL::CComTypeInfoHolder::stringdispid::stringdispid);
      }
    }
    v13 = *((_DWORD *)this + 12);
    if ( v13 && !v5 )
    {
      *((_DWORD *)this + 12) = 0;
      return 2147942414LL;
    }
    v15 = 0;
    if ( v13 > 0 )
    {
      v16 = (_DWORD *)((char *)v5 + 12);
      v20 = (_DWORD *)((char *)v5 + 12);
      while ( 1 )
      {
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, _DWORD **))a2->lpVtbl[1].Release)(a2, v15, &v21);
        if ( v4 < 0 )
          break;
        lpVtbl = a2->lpVtbl;
        pbstr = 0LL;
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))lpVtbl[4].QueryInterface)(
               a2,
               (unsigned int)*v21,
               &pbstr,
               0LL,
               0LL,
               0LL);
        if ( v4 < 0 )
        {
          if ( v5 )
            ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v5);
          v5 = 0LL;
          *((_DWORD *)this + 12) = 0;
          ((void (__fastcall *)(struct ITypeInfo *, _DWORD *))a2->lpVtbl[6].Release)(a2, v21);
          SysFreeString(pbstr);
          goto LABEL_24;
        }
        v18 = pbstr;
        pbstr = 0LL;
        *(_QWORD *)(v16 - 3) = v18;
        *(v16 - 1) = SysStringLen(v18);
        v19 = v21;
        *v20 = *v21;
        ((void (__fastcall *)(struct ITypeInfo *, _DWORD *))a2->lpVtbl[6].Release)(a2, v19);
        SysFreeString(pbstr);
        ++v15;
        v16 = v20 + 4;
        v20 += 4;
        if ( (signed int)v15 >= *((_DWORD *)this + 12) )
          goto LABEL_24;
      }
      if ( v5 )
        ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v5);
      v5 = 0LL;
      *((_DWORD *)this + 12) = 0;
    }
LABEL_24:
    *((_QWORD *)this + 5) = v5;
    ((void (__fastcall *)(struct ITypeInfo *, __int64))a2->lpVtbl[6].AddRef)(a2, v22);
  }
  return (unsigned int)v4;
}
