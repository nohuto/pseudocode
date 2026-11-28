/*
 * XREFs of ?getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z @ 0x1805818DC
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x18056DB60 (-_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXMLDOMNode::getStringAttribute(
        CXMLDOMNode *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v5; // edi
  int (__fastcall ***v6)(_QWORD, GUID *, char *); // r9
  _QWORD *v7; // rsi
  BSTR v8; // rax
  OLECHAR *v9; // rbx
  HRESULT v10; // eax
  VARIANTARG pvargDest; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(&pvargDest, 0, 18);
  v5 = -2147467259;
  *a3 = 0LL;
  v6 = *(int (__fastcall ****)(_QWORD, GUID *, char *))this;
  *(_DWORD *)((char *)&pvargDest.decVal + 18) = 0;
  *((_WORD *)&pvargDest.decVal + 11) = 0;
  if ( v6 )
  {
    v7 = (_QWORD *)((char *)this + 8);
    if ( *((_QWORD *)this + 1) || (**v6)(v6, &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60, (char *)this + 8) >= 0 )
    {
      v8 = SysAllocString(a2);
      v9 = v8;
      if ( v8 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, BSTR, VARIANTARG *))(*(_QWORD *)*v7 + 352LL))(*v7, v8, &pvargDest);
        if ( !v5 )
        {
          v10 = VariantChangeType(&pvargDest, &pvargDest, 0, 8u);
          v5 = v10;
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"shell\\lib\\stockatl\\xml.cpp",
              (const char *)(unsigned int)v10);
          if ( v5 >= 0 )
            *a3 = pvargDest.bstrVal;
        }
      }
      SysFreeString(v9);
    }
  }
  return (unsigned int)v5;
}
