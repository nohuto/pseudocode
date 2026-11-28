/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18021047C
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18021047C (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x1804BDEE0 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18021047C (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804BBA84 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804BE920 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804BEB58 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        int a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  struct ATL::ATL_PROPMAP_ENTRY *v6; // rdi
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  _QWORD *v10; // rdx
  int inited; // ebx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rax
  unsigned int v15; // eax
  LONGLONG *v16; // rdx
  int v17; // eax
  _QWORD *v18; // [rsp+30h] [rbp-49h]
  char *Args; // [rsp+40h] [rbp-39h]
  __int64 v21; // [rsp+50h] [rbp-29h]
  VARIANTARG pvarg; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+7h] BYREF
  struct IDispatch *v25; // [rsp+88h] [rbp+Fh] BYREF

  v6 = a3;
  Args = a4;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( a6 )
  {
    lpVtbl = a1->lpVtbl;
    v24 = 769;
    result = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64))lpVtbl->Write)(a1, &v24, 4LL);
    if ( (int)result < 0 )
      return result;
    a4 = Args;
  }
  v10 = 0LL;
  v25 = 0LL;
  inited = 0;
  v18 = 0LL;
  if ( !*((_QWORD *)v6 + 2) )
    goto LABEL_47;
  v21 = 0LL;
  while ( 1 )
  {
    v12 = (_QWORD *)*((_QWORD *)v6 + 3);
    if ( v12 )
    {
      v13 = *v12 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
      if ( *v12 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
        v13 = v12[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
      if ( !v13 )
      {
        v14 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, char *))v6 + 2))(
                                                 *((_QWORD *)v6 + 2),
                                                 v10,
                                                 0LL,
                                                 a4);
        if ( !v14 )
        {
          inited = -2147467259;
          goto LABEL_47;
        }
        inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v14, &Args[*((_QWORD *)v6 + 4)], a5, 0);
        if ( inited < 0 )
          goto LABEL_47;
        goto LABEL_39;
      }
    }
    if ( !*(_QWORD *)v6 )
      goto LABEL_40;
    memset(&pvarg, 0, sizeof(pvarg));
    v15 = *((_DWORD *)v6 + 10);
    pvarg.vt = 0;
    v24 = v15;
    if ( !v15 )
      break;
    v16 = (LONGLONG *)&a4[*((_QWORD *)v6 + 4)];
    pvarg.vt = *((_WORD *)v6 + 22);
    if ( pvarg.vt >= 2u
      && (pvarg.vt <= 3u
       || pvarg.vt > 4u
       && (pvarg.vt <= 7u || pvarg.vt == 11 || pvarg.vt > 0xFu && (pvarg.vt <= 0x17u || pvarg.vt == 72))) )
    {
      v17 = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, _QWORD, _QWORD))a1->lpVtbl->Write)(a1, v16, v24, 0LL);
      goto LABEL_35;
    }
    pvarg.llVal = *v16;
    inited = ATL::CComVariant::WriteToStream(&pvarg, a1);
    if ( inited < 0 )
      goto LABEL_44;
    memset(&pvarg, 0, sizeof(pvarg));
LABEL_36:
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
LABEL_39:
    v10 = v18;
LABEL_40:
    ++v21;
    v6 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a3 + 48 * v21);
    if ( !*((_QWORD *)v6 + 2) )
      goto LABEL_47;
    a4 = Args;
  }
  if ( v12 != v10 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v25);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
           a5,
           *((_QWORD *)v6 + 3),
           &v25) < 0 )
      goto LABEL_43;
    v18 = (_QWORD *)*((_QWORD *)v6 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v25, *((_DWORD *)v6 + 2), &pvarg) >= 0 )
  {
    v17 = ATL::CComVariant::WriteToStream(&pvarg, a1, *((_WORD *)v6 + 22));
LABEL_35:
    inited = v17;
    if ( v17 < 0 )
      goto LABEL_44;
    goto LABEL_36;
  }
LABEL_43:
  inited = -2147467259;
LABEL_44:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_47:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
  return (unsigned int)inited;
}
