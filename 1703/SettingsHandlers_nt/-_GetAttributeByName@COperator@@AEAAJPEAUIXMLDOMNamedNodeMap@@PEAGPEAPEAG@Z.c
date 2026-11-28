/*
 * XREFs of ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x18024EE70
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180250334 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperator::_GetAttributeByName(
        COperator *this,
        struct IXMLDOMNamedNodeMap *a2,
        const HSTRING__ *a3,
        BSTR *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  USHORT v10; // dx
  VARIANTARG pvarg; // [rsp+28h] [rbp-30h] BYREF
  COperator *v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = this;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x57u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  v13 = 0LL;
  VariantInit(&pvarg);
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNamedNodeMap *, const HSTRING__ *, COperator **))a2->getNamedItem)(
         a2,
         a3,
         &v13);
  v8 = v7;
  if ( v7 >= 0 && v13 )
  {
    v7 = (*(__int64 (__fastcall **)(COperator *, VARIANTARG *))(*(_QWORD *)v13 + 64LL))(v13, &pvarg);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( v7 == 1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u
          && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
        {
          WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x59u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, a3);
          v9 = WPP_GLOBAL_Control;
        }
        v8 = 0;
        goto LABEL_25;
      }
      *a4 = SysAllocString(pvarg.bstrVal);
      goto LABEL_24;
    }
    v9 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_29;
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      goto LABEL_25;
    v10 = 88;
LABEL_23:
    WPP_SF_D(*(_QWORD *)(v9 + 16), v10, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v7);
LABEL_24:
    v9 = WPP_GLOBAL_Control;
    goto LABEL_25;
  }
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_29;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    v10 = 90;
    goto LABEL_23;
  }
LABEL_25:
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && *(_BYTE *)(v9 + 25) >= 5u && (*(_DWORD *)(v9 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v9 + 16), 0x5Bu, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
LABEL_29:
  VariantClear(&pvarg);
  if ( v13 )
    (*(void (__fastcall **)(COperator *))(*(_QWORD *)v13 + 16LL))(v13);
  return v8;
}
