/*
 * XREFs of ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18025AC70
 * Callers:
 *     WpCreateProfileSchemaCollection @ 0x18025BE40 (WpCreateProfileSchemaCollection.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18025A560 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x18025A5A8 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcCreateSchemaCollection(
        const struct _XC_SCHEMA_LOCATION *a1,
        __int64 a2,
        size_t *a3,
        struct IXMLDOMSchemaCollection **a4)
{
  unsigned int v4; // r14d
  OLECHAR *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rsi
  HRESULT v11; // eax
  size_t v12; // r15
  unsigned __int16 *v13; // r12
  wchar_t **v14; // rsi
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  struct IXMLDOMSchemaCollection *v18; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[5]; // [rsp+60h] [rbp-A8h] BYREF
  OLECHAR psz[264]; // [rsp+88h] [rbp-80h] BYREF

  v4 = 0;
  ppv = 0LL;
  VariantInit((VARIANTARG *)&pvarg.decVal.8);
  v7 = 0LL;
  *(_QWORD *)&pvarg.vt = 0LL;
  v8 = StringCchCopyW((unsigned __int16 *)psz, 0x104uLL, a3);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_10;
  if ( (v8 & 0x1FFF0000) == 0x70000 )
    v9 = (unsigned __int16)v8;
  if ( !v9 )
  {
LABEL_10:
    v10 = -1LL;
    do
      ++v10;
    while ( psz[v10] );
    v11 = CoCreateInstance(&CLSID_XMLSchemaCache60, 0LL, 1u, &IID_IXMLDOMSchemaCollection, &ppv);
    v9 = v11;
    if ( v11 >= 0 )
      goto LABEL_11;
    if ( (v11 & 0x1FFF0000) == 0x70000 )
      v9 = (unsigned __int16)v11;
    if ( !v9 )
    {
LABEL_11:
      v12 = 260 - v10;
      v13 = (unsigned __int16 *)&psz[v10];
      v14 = off_1802D93E0;
      while ( 1 )
      {
        v15 = StringCchCopyW(v13, v12, (size_t *)v14[1]);
        v9 = v15;
        if ( v15 < 0 )
        {
          if ( (v15 & 0x1FFF0000) == 0x70000 )
            v9 = (unsigned __int16)v15;
          if ( v9 )
            break;
        }
        AtlAssignNoThrow((BSTR *)&pvarg, (const OLECHAR *)*v14);
        AtlAssignNoThrow((struct ATL::CComVariant *)&pvarg.decVal.8, psz);
        v7 = *(OLECHAR **)&pvarg.vt;
        v9 = 8;
        if ( !*(_QWORD *)&pvarg.vt || pvarg.iVal != 8 || !pvarg.pRecInfo )
          break;
        v16 = *(_QWORD *)ppv;
        *(_OWORD *)&v23[1] = *(_OWORD *)&pvarg.decVal.Lo32;
        v23[3] = v22;
        v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *))(v16 + 56))(ppv, *(_QWORD *)&pvarg.vt, &v23[1]);
        v9 = v17;
        if ( v17 < 0 )
        {
          if ( (v17 & 0x1FFF0000) == 0x70000 )
            v9 = (unsigned __int16)v17;
          if ( v9 )
            break;
        }
        else
        {
          v9 = 0;
        }
        ++v4;
        v14 += 2;
        if ( v4 >= 8 )
        {
          v18 = (struct IXMLDOMSchemaCollection *)ppv;
          ppv = 0LL;
          *a4 = v18;
          break;
        }
      }
    }
  }
  SysFreeString(v7);
  VariantClear((VARIANTARG *)&pvarg.decVal.8);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v9;
}
