/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18018B0AC
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18018B0AC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x18043EA70 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800DF5F8 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18018B0AC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x18043C630 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x18043F3A4 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x18043F5B8 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        __int64 a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  struct ATL::ATL_PROPMAP_ENTRY *v6; // rdi
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  _QWORD *v10; // rax
  int inited; // ebx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rax
  __int64 v15; // r8
  LONGLONG *v16; // rdx
  int v17; // eax
  int v18; // [rsp+30h] [rbp-39h]
  char *v19; // [rsp+38h] [rbp-31h]
  __int64 v20; // [rsp+48h] [rbp-21h]
  VARIANTARG pvarg; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v23; // [rsp+70h] [rbp+7h] BYREF
  struct IDispatch *v24; // [rsp+78h] [rbp+Fh] BYREF

  v19 = a4;
  v6 = a3;
  v18 = a2;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( a6 )
  {
    lpVtbl = a1->lpVtbl;
    LODWORD(v23) = 769;
    result = ((__int64 (__fastcall *)(struct IStream *, _QWORD **, __int64, _QWORD))lpVtbl->Write)(a1, &v23, 4LL, 0LL);
    if ( (int)result < 0 )
      return result;
    a4 = v19;
  }
  v10 = 0LL;
  v24 = 0LL;
  inited = 0;
  v23 = 0LL;
  if ( !*((_QWORD *)v6 + 2) )
    goto LABEL_47;
  v20 = 0LL;
  while ( 1 )
  {
    v12 = (_QWORD *)*((_QWORD *)v6 + 3);
    if ( !v12 )
      break;
    v13 = *v12 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
    if ( *v12 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
      v13 = v12[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
    if ( v13 )
    {
      v10 = v23;
      break;
    }
    v14 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, __int64, struct ATL::ATL_PROPMAP_ENTRY *, char *))v6
                                            + 2))(
                                             v12,
                                             a2,
                                             a3,
                                             a4);
    if ( !v14 )
    {
      inited = -2147467259;
      goto LABEL_47;
    }
    inited = ATL::AtlIPersistStreamInit_Save2(a1, v18, v14, &v19[*((_QWORD *)v6 + 4)], a5, 0);
    if ( inited < 0 )
      goto LABEL_47;
LABEL_40:
    ++v20;
    v6 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a3 + 48 * v20);
    if ( !*((_QWORD *)v6 + 2) )
      goto LABEL_47;
    v10 = v23;
    a4 = v19;
  }
  if ( !*(_QWORD *)v6 )
    goto LABEL_40;
  v15 = *((unsigned int *)v6 + 10);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (_DWORD)v15 )
  {
    v16 = (LONGLONG *)&a4[*((_QWORD *)v6 + 4)];
    pvarg.vt = *((_WORD *)v6 + 22);
    if ( pvarg.vt < 2u
      || pvarg.vt > 3u
      && (pvarg.vt <= 4u || pvarg.vt > 7u && pvarg.vt != 11 && (pvarg.vt <= 0xFu || pvarg.vt > 0x17u && pvarg.vt != 72)) )
    {
      pvarg.llVal = *v16;
      inited = ATL::CComVariant::WriteToStream(&pvarg, a1);
      if ( inited < 0 )
        goto LABEL_44;
      memset(&pvarg, 0, sizeof(pvarg));
LABEL_37:
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      goto LABEL_40;
    }
    v17 = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, __int64, _QWORD))a1->lpVtbl->Write)(a1, v16, v15, 0LL);
LABEL_36:
    inited = v17;
    if ( v17 < 0 )
      goto LABEL_44;
    goto LABEL_37;
  }
  if ( v12 != v10 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v24);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
           a5,
           *((_QWORD *)v6 + 3),
           &v24) < 0 )
      goto LABEL_43;
    v23 = (_QWORD *)*((_QWORD *)v6 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v24, *((_DWORD *)v6 + 2), &pvarg) >= 0 )
  {
    v17 = ATL::CComVariant::WriteToStream(&pvarg, a1, *((_WORD *)v6 + 22));
    goto LABEL_36;
  }
LABEL_43:
  inited = -2147467259;
LABEL_44:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_47:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
  return (unsigned int)inited;
}
