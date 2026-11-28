/*
 * XREFs of ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804BDB04
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180210770 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804BD93C (-ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall ATL::CComVariant::ReadFromStream(VARIANTARG *pvarSrc, struct IStream *a2, __int16 a3)
{
  OLECHAR *v3; // rbx
  HRESULT result; // eax
  VARTYPE v8; // cx
  unsigned int v9; // esi
  int v10; // ebp
  GUID *v11; // rdx
  VARTYPE v12; // ax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  VARTYPE v14; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0LL;
  if ( !a2 )
    return -2147024809;
  result = VariantClear(pvarSrc);
  if ( result >= 0 )
  {
    result = ((__int64 (__fastcall *)(struct IStream *, VARTYPE *, __int64))a2->lpVtbl->Read)(a2, &v14, 2LL);
    if ( result == 1 )
      result = -2147467259;
    if ( result >= 0 )
    {
      v8 = v14;
      if ( a3 && v14 != a3 )
        return -2147467259;
      pvarSrc->vt = v14;
      if ( v8 > 0x48u )
        goto LABEL_21;
      if ( v8 == 72 )
      {
        v9 = 16;
      }
      else
      {
        v9 = 4;
        if ( v8 <= 0xDu )
        {
          if ( v8 == 13 )
          {
LABEL_24:
            v11 = &IID_IUnknown;
            pvarSrc->llVal = 0LL;
            if ( v8 != 13 )
              v11 = &IID_IDispatch;
            OleLoadFromStream(a2, v11, &pvarSrc->byref);
            return 0;
          }
          if ( v8 != 2 )
          {
            if ( v8 <= 2u )
            {
LABEL_21:
              *(_QWORD *)SecuritySet = 0LL;
              v10 = ATL::CComBSTR::ReadFromStream((BSTR *)SecuritySet, a2);
              if ( v10 >= 0 )
              {
                pvarSrc->llVal = *(_QWORD *)SecuritySet;
                v12 = v14;
                pvarSrc->vt = 8;
                if ( v12 == 8 || v12 == 4095 )
                  pvarSrc->vt = v12;
                else
                  v10 = VariantChangeType(pvarSrc, pvarSrc, 0, v12);
              }
              else
              {
                ((void (__fastcall *)(struct IStream *, __int64, __int64))a2->lpVtbl->Seek)(a2, -2LL, 1LL);
                pvarSrc->vt = 0;
                v3 = *(OLECHAR **)SecuritySet;
              }
              SysFreeString(v3);
              return v10;
            }
            if ( v8 <= 4u )
              goto LABEL_37;
            if ( v8 > 7u )
            {
              if ( v8 != 9 )
              {
                if ( v8 == 10 )
                  goto LABEL_37;
                if ( v8 != 11 )
                  goto LABEL_21;
                goto LABEL_34;
              }
              goto LABEL_24;
            }
LABEL_23:
            v9 = 8;
            goto LABEL_37;
          }
          goto LABEL_34;
        }
        if ( v8 < 0x10u )
          goto LABEL_21;
        if ( v8 > 0x11u )
        {
          if ( v8 != 18 )
          {
            if ( v8 == 19 )
              goto LABEL_37;
            if ( v8 > 0x15u )
            {
              if ( v8 > 0x17u )
                goto LABEL_21;
              goto LABEL_37;
            }
            goto LABEL_23;
          }
LABEL_34:
          v9 = 2;
          goto LABEL_37;
        }
        v9 = 1;
      }
LABEL_37:
      result = ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v9,
                 0LL);
      if ( result == 1 )
        return -2147467259;
    }
  }
  return result;
}
