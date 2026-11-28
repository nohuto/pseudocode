/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180210770
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180210770 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1804BCEE0 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180210770 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804BD654 (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804BDB04 (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        struct IUnknown *a4,
        bool a5)
{
  struct ATL::ATL_PROPMAP_ENTRY *v5; // rsi
  struct IStream *v6; // rdx
  int inited; // edi
  __int64 result; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rax
  __int64 v13; // rdi
  BSTR *v14; // rdi
  int v15; // eax
  unsigned int v16; // eax
  BSTR v17; // rax
  unsigned int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-41h]
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+48h] [rbp-29h]
  BSTR *v23; // [rsp+50h] [rbp-21h]
  __int64 v24; // [rsp+58h] [rbp-19h]
  VARIANTARG pvarg; // [rsp+68h] [rbp-9h] BYREF
  BSTR v27; // [rsp+80h] [rbp+Fh] BYREF
  struct IDispatch *v28; // [rsp+88h] [rbp+17h] BYREF

  pInvokeSetting = a3;
  v5 = a2;
  v6 = a1;
  if ( !a1 || !v5 || !a3 || !a4 )
    return 2147942487LL;
  inited = 0;
  if ( a5 )
  {
    result = ((__int64 (__fastcall *)(struct IStream *, BSTR *, __int64))a1->lpVtbl->Read)(a1, &v27, 4LL);
    inited = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned int)v27 > 0x301 )
      return 2147500037LL;
    v6 = a1;
    a3 = pInvokeSetting;
  }
  v28 = 0LL;
  v24 = 0LL;
  if ( !*((_QWORD *)v5 + 2) )
    goto LABEL_69;
  v9 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    v10 = (_QWORD *)*((_QWORD *)v5 + 3);
    if ( v10 )
    {
      v11 = *v10 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
      if ( *v10 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
        v11 = v10[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
      if ( !v11 )
      {
        v12 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, struct IStream *, enum _PROGRESS_INVOKE_SETTING *, _QWORD))v5
                                                + 2))(
                                                 *((_QWORD *)v5 + 2),
                                                 v6,
                                                 a3,
                                                 0LL);
        if ( !v12 )
        {
          inited = -2147467259;
          goto LABEL_69;
        }
        inited = ATL::AtlIPersistStreamInit_Load2(a1, v12, (char *)pInvokeSetting + *((_QWORD *)v5 + 4), a4, 0);
        if ( inited < 0 )
          goto LABEL_69;
        goto LABEL_61;
      }
    }
    if ( !*(_QWORD *)v5 )
      goto LABEL_62;
    v13 = *((_QWORD *)v5 + 4);
    memset(&pvarg, 0, sizeof(pvarg));
    v14 = (BSTR *)((char *)a3 + v13);
    v15 = *((_DWORD *)v5 + 10);
    pvarg.vt = 0;
    v23 = v14;
    LODWORD(v27) = v15;
    if ( v15 )
    {
      v16 = *((unsigned __int16 *)v5 + 22);
      if ( v16 > 0xD )
      {
        if ( *((unsigned __int16 *)v5 + 22) < 0x10u )
          goto LABEL_30;
        if ( *((unsigned __int16 *)v5 + 22) <= 0x17u || v16 == 72 )
        {
LABEL_50:
          inited = ((__int64 (__fastcall *)(struct IStream *, BSTR *, _QWORD, _QWORD))v6->lpVtbl->Read)(
                     a1,
                     v14,
                     (unsigned int)v27,
                     0LL);
          if ( inited < 0 )
            goto LABEL_66;
          goto LABEL_58;
        }
        if ( v16 == 4095 )
        {
LABEL_48:
          if ( !*v14 )
            goto LABEL_30;
          SysFreeString(*v14);
LABEL_47:
          *v14 = 0LL;
          goto LABEL_30;
        }
        if ( v16 == 8209 && *v14 )
        {
          SafeArrayDestroy((SAFEARRAY *)*v14);
          goto LABEL_47;
        }
      }
      else
      {
        if ( v16 == 13 )
        {
          v17 = *v14;
          v27 = v17;
          if ( !v17 )
            goto LABEL_30;
          goto LABEL_39;
        }
        if ( *((unsigned __int16 *)v5 + 22) >= 2u )
        {
          if ( *((unsigned __int16 *)v5 + 22) <= 3u )
            goto LABEL_50;
          if ( *((unsigned __int16 *)v5 + 22) > 4u )
          {
            if ( *((unsigned __int16 *)v5 + 22) <= 7u )
              goto LABEL_50;
            switch ( v16 )
            {
              case 8u:
                goto LABEL_48;
              case 9u:
                v17 = *v14;
                v27 = v17;
                if ( !v17 )
                  break;
LABEL_39:
                (*(void (__fastcall **)(BSTR, struct IStream *, enum _PROGRESS_INVOKE_SETTING *, _QWORD))(*(_QWORD *)v17 + 16LL))(
                  v27,
                  v6,
                  a3,
                  0LL);
                *v14 = 0LL;
                v9 = v19;
                break;
              case 0xBu:
                goto LABEL_50;
            }
          }
        }
      }
    }
LABEL_30:
    inited = ATL::CComVariant::ReadFromStream(&pvarg, a1, *((_WORD *)v5 + 22));
    if ( inited < 0 )
      goto LABEL_66;
    if ( *((_WORD *)v5 + 22) != 13 )
      break;
    if ( ((pvarg.vt - 9) & 0xFFFB) != 0 )
      break;
    if ( !pvarg.llVal )
      break;
    v27 = (BSTR)*((_QWORD *)v5 + 3);
    if ( !v27 )
      break;
    (**(void (__fastcall ***)(LONGLONG, BSTR, void *))pvarg.llVal)(pvarg.llVal, v27, v23);
LABEL_58:
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
LABEL_61:
    v9 = v19;
LABEL_62:
    v19 = ++v9;
    v5 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a2 + 48 * v9);
    if ( !*((_QWORD *)v5 + 2) )
      goto LABEL_69;
    v6 = a1;
    a3 = pInvokeSetting;
  }
  v18 = *((_DWORD *)v5 + 10);
  if ( v18 )
  {
    memcpy_0(v23, &pvarg.decVal.8, v18);
    pvarg.vt = 0;
    pvarg.bVal = 0;
    VariantClear(&pvarg);
    goto LABEL_62;
  }
  if ( *((_QWORD *)v5 + 3) != v24 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v28);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
           a4,
           *((_QWORD *)v5 + 3),
           &v28) < 0 )
      goto LABEL_65;
    v24 = *((_QWORD *)v5 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::PutProperty(v28, *((_DWORD *)v5 + 2), &pvarg) >= 0 )
    goto LABEL_58;
LABEL_65:
  inited = -2147467259;
LABEL_66:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_69:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
  return (unsigned int)inited;
}
