/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804BBB88
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x180210BCC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComVariant::GetSizeMax(VARIANTARG *pvarSrc, union _ULARGE_INTEGER *a2)
{
  unsigned int vt; // eax
  HRESULT v4; // ebx
  OLECHAR *bstrVal; // rcx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 v9; // rax
  VARIANTARG pvargDest; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  a2->QuadPart = 2LL;
  vt = pvarSrc->vt;
  if ( vt > 0x48 )
    goto LABEL_12;
  if ( vt == 72 )
  {
    a2->QuadPart = 18LL;
    return 0LL;
  }
  if ( pvarSrc->vt > 0xDu )
  {
    if ( pvarSrc->vt < 0x10u )
      goto LABEL_12;
    if ( pvarSrc->vt <= 0x11u )
    {
      a2->QuadPart = 3LL;
      return 0LL;
    }
    if ( vt == 18 )
      goto LABEL_32;
    if ( vt == 19 )
      goto LABEL_30;
    if ( pvarSrc->vt <= 0x15u )
    {
      a2->QuadPart = 10LL;
      goto LABEL_12;
    }
    if ( pvarSrc->vt <= 0x17u )
      goto LABEL_30;
LABEL_12:
    memset(&pvargDest, 0, sizeof(pvargDest));
    if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
    {
      bstrVal = pvarSrc->bstrVal;
    }
    else
    {
      v4 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
      if ( v4 < 0 )
      {
LABEL_41:
        if ( pvargDest.vt == 4095 )
          pvargDest.vt = 8;
        VariantClear(&pvargDest);
        SysFreeString(0LL);
        return (unsigned int)v4;
      }
      bstrVal = pvargDest.bstrVal;
    }
    if ( bstrVal )
      v9 = SysStringByteLen(bstrVal) + 2LL;
    else
      v9 = 0LL;
    v4 = 0;
    a2->QuadPart += v9 + 4;
    goto LABEL_41;
  }
  if ( vt == 13 )
    goto LABEL_17;
  if ( vt == 2 )
  {
LABEL_32:
    a2->QuadPart = 4LL;
    return 0LL;
  }
  if ( pvarSrc->vt <= 2u )
    goto LABEL_12;
  if ( pvarSrc->vt <= 4u )
  {
LABEL_30:
    a2->QuadPart = 6LL;
    return 0LL;
  }
  if ( pvarSrc->vt <= 7u )
  {
    a2->QuadPart = 10LL;
    return 0LL;
  }
  if ( vt != 9 )
  {
    if ( vt != 10 )
    {
      if ( vt != 11 )
        goto LABEL_12;
      goto LABEL_32;
    }
    goto LABEL_30;
  }
LABEL_17:
  llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))pvarSrc->llVal;
  v11 = 0LL;
  if ( !llVal )
  {
LABEL_22:
    a2->QuadPart += 16LL;
    v4 = 0;
    goto LABEL_23;
  }
  v4 = (**llVal)(llVal, &IID_IPersistStream, &v11);
  if ( v4 >= 0 )
  {
    v7 = v11;
    if ( v11 )
    {
      a2->QuadPart += 16LL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v12);
      if ( v4 >= 0 )
        a2->QuadPart += v12;
      goto LABEL_23;
    }
    goto LABEL_22;
  }
LABEL_23:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v4;
}
