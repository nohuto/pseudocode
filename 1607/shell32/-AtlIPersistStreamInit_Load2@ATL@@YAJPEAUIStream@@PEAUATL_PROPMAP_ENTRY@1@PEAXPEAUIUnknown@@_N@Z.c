/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804BE2B4
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804BE2B4 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1804C1140 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIDispatch@@@ATL@@QEAA@XZ @ 0x18008F1E4 (--1-$CComPtr@UIDispatch@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804BE2B4 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804C1874 (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804C1CAC (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        char *a3,
        struct IUnknown *a4,
        bool a5)
{
  struct ATL::ATL_PROPMAP_ENTRY *v5; // rdi
  struct IUnknown *v6; // rsi
  struct IStream *v7; // r10
  int inited; // ebx
  __int64 result; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rax
  SAFEARRAY **v13; // rsi
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rdx
  VARTYPE v17; // ax
  unsigned int v18; // eax
  char *v21; // [rsp+40h] [rbp-21h]
  __int64 v22; // [rsp+48h] [rbp-19h]
  VARIANTARG pvarg; // [rsp+58h] [rbp-9h] BYREF
  __int64 v25; // [rsp+70h] [rbp+Fh] BYREF
  struct IDispatch *v26; // [rsp+78h] [rbp+17h] BYREF

  v5 = a2;
  v21 = a3;
  v6 = a4;
  v7 = a1;
  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147942487LL;
  inited = 0;
  if ( a5 )
  {
    result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _QWORD))a1->lpVtbl->Read)(
               a1,
               &v25,
               4LL,
               0LL);
    inited = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned int)v25 > 0x301 )
      return 2147500037LL;
    v7 = a1;
    a3 = v21;
  }
  v26 = 0LL;
  v25 = 0LL;
  if ( !*((_QWORD *)v5 + 2) )
    goto LABEL_70;
  v22 = 0LL;
  while ( 1 )
  {
    v10 = (_QWORD *)*((_QWORD *)v5 + 3);
    if ( !v10 )
      break;
    v11 = *v10 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
    if ( *v10 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
      v11 = v10[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
    if ( v11 )
      break;
    v12 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, _QWORD, char *, __int64))v5 + 2))(
                                             v10,
                                             0LL,
                                             a3,
                                             8LL);
    if ( !v12 )
    {
      inited = -2147467259;
      goto LABEL_70;
    }
    inited = ATL::AtlIPersistStreamInit_Load2(a1, v12, &v21[*((_QWORD *)v5 + 4)], v6, 0);
    if ( inited < 0 )
      goto LABEL_70;
LABEL_63:
    ++v22;
    v5 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a2 + 48 * v22);
    if ( !*((_QWORD *)v5 + 2) )
      goto LABEL_70;
    v7 = a1;
    a3 = v21;
  }
  if ( !*(_QWORD *)v5 )
    goto LABEL_63;
  v13 = (SAFEARRAY **)&a3[*((_QWORD *)v5 + 4)];
  memset(&pvarg, 0, sizeof(pvarg));
  v14 = *((unsigned int *)v5 + 10);
  pvarg.vt = 0;
  if ( (_DWORD)v14 )
  {
    v15 = *((unsigned __int16 *)v5 + 22);
    if ( v15 > 0xD )
    {
      if ( *((unsigned __int16 *)v5 + 22) < 0x10u )
        goto LABEL_30;
      if ( *((unsigned __int16 *)v5 + 22) <= 0x17u || v15 == 72 )
      {
LABEL_48:
        inited = ((__int64 (__fastcall *)(struct IStream *, SAFEARRAY **, __int64, _QWORD))v7->lpVtbl->Read)(
                   v7,
                   v13,
                   v14,
                   0LL);
        if ( inited < 0 )
          goto LABEL_67;
        goto LABEL_49;
      }
      if ( v15 != 4095 )
      {
        if ( v15 != 8209 || !*v13 )
          goto LABEL_30;
        SafeArrayDestroy(*v13);
LABEL_38:
        *v13 = 0LL;
        goto LABEL_30;
      }
    }
    else
    {
      if ( v15 == 13 )
      {
LABEL_36:
        if ( !*v13 )
          goto LABEL_30;
        (*(void (__fastcall **)(SAFEARRAY *, _QWORD, __int64, __int64))(*(_QWORD *)&(*v13)->cDims + 16LL))(
          *v13,
          0LL,
          v14,
          8LL);
        goto LABEL_38;
      }
      if ( *((unsigned __int16 *)v5 + 22) < 2u )
        goto LABEL_30;
      if ( *((unsigned __int16 *)v5 + 22) <= 3u )
        goto LABEL_48;
      if ( *((unsigned __int16 *)v5 + 22) <= 4u )
        goto LABEL_30;
      if ( *((unsigned __int16 *)v5 + 22) <= 7u )
        goto LABEL_48;
      if ( v15 != 8 )
      {
        if ( v15 != 9 )
        {
          if ( v15 == 11 )
            goto LABEL_48;
          goto LABEL_30;
        }
        goto LABEL_36;
      }
    }
    if ( !*v13 )
      goto LABEL_30;
    SysFreeString(&(*v13)->cDims);
    goto LABEL_38;
  }
LABEL_30:
  inited = ATL::CComVariant::ReadFromStream(&pvarg, a1, *((_WORD *)v5 + 22));
  if ( inited < 0 )
    goto LABEL_67;
  if ( *((_WORD *)v5 + 22) == 13 && ((pvarg.vt - 9) & 0xFFFB) == 0 )
  {
    if ( pvarg.llVal )
    {
      v16 = *((_QWORD *)v5 + 3);
      if ( v16 )
      {
        (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))pvarg.llVal)(pvarg.llVal, v16, v13);
LABEL_49:
        if ( pvarg.vt != 4095 )
        {
LABEL_52:
          VariantClear(&pvarg);
          v6 = a4;
          goto LABEL_63;
        }
        v17 = 8;
LABEL_51:
        pvarg.vt = v17;
        goto LABEL_52;
      }
    }
  }
  v18 = *((_DWORD *)v5 + 10);
  if ( v18 )
  {
    memcpy_0(v13, &pvarg.decVal.8, v18);
    v17 = 0;
    pvarg.bVal = 0;
    goto LABEL_51;
  }
  if ( *((_QWORD *)v5 + 3) == v25 )
  {
    v6 = a4;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v26);
    v6 = a4;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
           a4,
           *((_QWORD *)v5 + 3),
           &v26) < 0 )
      goto LABEL_66;
    v25 = *((_QWORD *)v5 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::PutProperty(v26, *((_DWORD *)v5 + 2), &pvarg) >= 0 )
  {
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    goto LABEL_63;
  }
LABEL_66:
  inited = -2147467259;
LABEL_67:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_70:
  ATL::CComPtr<IDispatch>::~CComPtr<IDispatch>((CShellFolderView **)&v26);
  return (unsigned int)inited;
}
