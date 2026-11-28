/*
 * XREFs of ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x180246188
 * Callers:
 *     WpCreateProfileSchemaCollection @ 0x1802474A0 (WpCreateProfileSchemaCollection.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x1802458DC (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x180245928 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcCreateSchemaCollection(
        const struct _XC_SCHEMA_LOCATION *a1,
        __int64 a2,
        char *a3,
        struct IXMLDOMSchemaCollection **a4)
{
  OLECHAR *v5; // rdi
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // r15d
  wchar_t **v11; // r14
  int v12; // eax
  int v13; // eax
  LPVOID v14; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[5]; // [rsp+60h] [rbp-A8h] BYREF
  OLECHAR psz[264]; // [rsp+88h] [rbp-80h] BYREF

  v19[0] = a4;
  ppv = 0LL;
  VariantInit((VARIANTARG *)&pvarg.decVal.8);
  *(_QWORD *)&pvarg.vt = 0LL;
  v5 = 0LL;
  v6 = StringCchCopyW((char *)psz, 260LL, a3);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_10;
  if ( (v6 & 0x1FFF0000) == 0x70000 )
    v7 = (unsigned __int16)v6;
  if ( !v7 )
  {
LABEL_10:
    v8 = -1LL;
    do
      ++v8;
    while ( psz[v8] );
    v9 = CoCreateInstance(&CLSID_XMLSchemaCache60, 0LL, 1u, &IID_IXMLDOMSchemaCollection, &ppv);
    v7 = v9;
    if ( v9 >= 0 )
      goto LABEL_11;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v9;
    if ( !v7 )
    {
LABEL_11:
      v10 = 0;
      v11 = off_18033A870;
      while ( 1 )
      {
        v12 = StringCchCopyW((char *)&psz[v8], 260 - v8, (char *)v11[1]);
        v7 = v12;
        if ( v12 < 0 )
        {
          if ( (v12 & 0x1FFF0000) == 0x70000 )
            v7 = (unsigned __int16)v12;
          if ( v7 )
            break;
        }
        AtlAssignNoThrow((BSTR *)&pvarg, (const OLECHAR *)*v11);
        AtlAssignNoThrow((struct ATL::CComVariant *)&pvarg.decVal.8, psz);
        v5 = *(OLECHAR **)&pvarg.vt;
        v7 = 8;
        if ( !*(_QWORD *)&pvarg.vt || pvarg.iVal != 8 || !pvarg.pRecInfo )
          break;
        *(_OWORD *)&v19[1] = *(_OWORD *)&pvarg.decVal.Lo32;
        v19[3] = v18;
        v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *))(*(_QWORD *)ppv + 56LL))(
                ppv,
                *(_QWORD *)&pvarg.vt,
                &v19[1]);
        v7 = v13;
        if ( v13 < 0 )
        {
          if ( (v13 & 0x1FFF0000) == 0x70000 )
            v7 = (unsigned __int16)v13;
          if ( v7 )
            break;
        }
        else
        {
          v7 = 0;
        }
        ++v10;
        v11 += 2;
        if ( v10 >= 8 )
        {
          v14 = ppv;
          ppv = 0LL;
          *(_QWORD *)v19[0] = v14;
          break;
        }
      }
    }
  }
  SysFreeString(v5);
  VariantClear((VARIANTARG *)&pvarg.decVal.8);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v7;
}
