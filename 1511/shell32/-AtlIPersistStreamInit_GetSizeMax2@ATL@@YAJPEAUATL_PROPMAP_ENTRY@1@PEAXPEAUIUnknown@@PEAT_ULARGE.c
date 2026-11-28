/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x180210BCC
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x180210BCC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804BBB40 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x180210BCC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804BBA84 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804BBB88 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  char *v7; // r8
  int SizeMax2; // ebx
  _QWORD *v9; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v10; // rdi
  _QWORD *v11; // rcx
  __int64 v12; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v13; // rax
  VARTYPE vt; // cx
  __int64 v15; // rdx
  int v16; // eax
  _QWORD *v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+48h] [rbp-29h]
  union _ULARGE_INTEGER v22; // [rsp+50h] [rbp-21h] BYREF
  union _ULARGE_INTEGER v23; // [rsp+58h] [rbp-19h] BYREF
  struct ATL::ATL_PROPMAP_ENTRY *v24; // [rsp+60h] [rbp-11h]
  VARIANTARG pvarg; // [rsp+68h] [rbp-9h] BYREF
  struct IDispatch *v26; // [rsp+80h] [rbp+Fh] BYREF
  union _ULARGE_INTEGER v27; // [rsp+88h] [rbp+17h] BYREF

  v24 = a1;
  v7 = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147500035LL;
  SizeMax2 = 0;
  v26 = 0LL;
  a4->QuadPart = a5 ? 4 : 0;
  v9 = 0LL;
  v20 = 0LL;
  if ( !*((_QWORD *)a1 + 2) )
    goto LABEL_46;
  v21 = 0LL;
  v10 = a1;
  while ( 1 )
  {
    v11 = (_QWORD *)*((_QWORD *)v10 + 3);
    if ( v11 )
    {
      v12 = *v11 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
      if ( *v11 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
        v12 = v11[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
      if ( !v12 )
      {
        v13 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, char *, char *, _QWORD))v10 + 2))(
                                                 *((_QWORD *)v10 + 2),
                                                 a2,
                                                 v7,
                                                 0LL);
        if ( !v13 )
        {
          SizeMax2 = -2147467259;
          goto LABEL_46;
        }
        SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v13, &a2[*((_QWORD *)v10 + 4)], a3, &v27, 0);
        if ( SizeMax2 < 0 )
          goto LABEL_46;
        a4->QuadPart += v27.QuadPart;
        goto LABEL_38;
      }
      v9 = v20;
    }
    if ( !*(_QWORD *)v10 )
      goto LABEL_39;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( !*((_DWORD *)v10 + 10) )
      break;
    v15 = *((_QWORD *)v10 + 4);
    v16 = *((unsigned __int16 *)v10 + 22);
    pvarg.vt = *((_WORD *)v10 + 22);
    vt = pvarg.vt;
    if ( pvarg.vt < 2u || v16 > 3 && (v16 <= 4 || v16 > 7 && v16 != 11 && (v16 <= 15 || v16 > 23 && v16 != 72)) )
    {
      pvarg.llVal = *(_QWORD *)&v7[v15];
      SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarg, &v22);
      if ( SizeMax2 < 0 )
        goto LABEL_43;
      a4->QuadPart += v22.QuadPart;
      memset(&pvarg, 0, sizeof(pvarg));
LABEL_35:
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      goto LABEL_37;
    }
    a4->QuadPart += *((unsigned int *)v10 + 10);
    if ( vt == 4095 )
      pvarg.vt = 8;
LABEL_37:
    VariantClear(&pvarg);
LABEL_38:
    v7 = a2;
LABEL_39:
    ++v21;
    v10 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)v24 + 48 * v21);
    if ( !*((_QWORD *)v10 + 2) )
      goto LABEL_46;
    v9 = v20;
  }
  if ( v11 != v9 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v26);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
           a3,
           *((_QWORD *)v10 + 3),
           &v26) < 0 )
      goto LABEL_42;
    v20 = (_QWORD *)*((_QWORD *)v10 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v26, *((_DWORD *)v10 + 2), &pvarg) >= 0 )
  {
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarg, &v23);
    if ( SizeMax2 < 0 )
      goto LABEL_43;
    a4->QuadPart += v23.QuadPart;
    goto LABEL_35;
  }
LABEL_42:
  SizeMax2 = -2147467259;
LABEL_43:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_46:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
  return (unsigned int)SizeMax2;
}
