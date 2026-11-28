/*
 * XREFs of ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805816FC
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x180581694 (-CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1803C9E28 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?Reset@CXMLDOMNode@@IEAAXXZ @ 0x18056D834 (-Reset@CXMLDOMNode@@IEAAXXZ.c)
 */

__int64 __fastcall CXMLDOMNode::CreateFromStream(struct IUnknown **this, struct IStream *a2, struct _GUID *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(LPVOID, BSTR, __int128 *); // rax
  __int64 v8; // rcx
  struct IUnknown **v9; // rdi
  VARIANTARG pvarg; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  IRecordInfo *pRecInfo; // [rsp+60h] [rbp-10h]
  __int64 v14; // [rsp+A8h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+B8h] [rbp+48h] BYREF

  ppv = a3;
  v5 = -2147467259;
  CXMLDOMNode::Reset((CXMLDOMNode *)this);
  if ( a2 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_DOMDocument60, 0LL, 0x17u, &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60, &ppv);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 504LL))(ppv, 0LL);
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 544LL))(ppv, 0LL);
      bstrString = 0LL;
      v5 = ATL::CComBSTR::Append((const void **)&bstrString, L"ProhibitDTD");
      if ( v5 >= 0 )
      {
        pvarg.vt = 2;
        pvarg.iVal = -1;
        v6 = *(_QWORD *)ppv;
        pRecInfo = pvarg.pRecInfo;
        v7 = *(__int64 (__fastcall **)(LPVOID, BSTR, __int128 *))(v6 + 640);
        v12 = *(_OWORD *)&pvarg.vt;
        v5 = v7(ppv, bstrString, &v12);
        if ( v5 >= 0 )
        {
          v8 = 0LL;
          v14 = 0LL;
          if ( ppv
            && ((**(void (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                  ppv,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v14),
                (v8 = v14) != 0) )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v14 + 40LL))(v14, a2);
            if ( v5 >= 0 )
            {
              v9 = this + 1;
              v5 = -2147467259;
              if ( (*(int (__fastcall **)(LPVOID, struct IUnknown **))(*(_QWORD *)ppv + 360LL))(ppv, this + 1) >= 0
                && *v9 )
              {
                v5 = 0;
              }
              ATL::AtlComPtrAssign(this, *v9);
            }
            v8 = v14;
          }
          else
          {
            v5 = -2147467259;
          }
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        VariantClear(&pvarg);
      }
      SysFreeString(bstrString);
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
