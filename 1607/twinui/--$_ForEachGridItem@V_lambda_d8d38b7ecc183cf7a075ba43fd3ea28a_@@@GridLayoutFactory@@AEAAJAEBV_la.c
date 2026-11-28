/*
 * XREFs of ??$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@Z @ 0x1800B08C4
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800A6620 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x180176F48 (-_EnsureCapacity@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1801A475C (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem<_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r15d
  CEnumerableObjectCollection *v7; // rcx
  __int64 (__fastcall *v8)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v9; // eax
  int v10; // edi
  CSwitchItemElement *v11; // rbx
  __int64 v12; // rax
  int v13; // r14d
  __int64 (__fastcall *v14)(CSwitchItemElement *); // rax
  int MaxHeight; // eax
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rdx
  CSwitchItemElement *v19; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-20h]
  CSwitchItemElement *v24; // [rsp+30h] [rbp-10h] BYREF
  int v25; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v27; // [rsp+80h] [rbp+40h] BYREF
  CSwitchItemElement *v28; // [rsp+90h] [rbp+50h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v4,
      v23);
    return v5;
  }
  else
  {
    v6 = 0;
    if ( v27 )
    {
      while ( 1 )
      {
        v28 = 0LL;
        v7 = *(CEnumerableObjectCollection **)(a1 + 536);
        v8 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
        v9 = v8 == CEnumerableObjectCollection::GetAt
           ? CEnumerableObjectCollection::GetAt(v7, v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, (void **)&v28)
           : v8(v7, v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, (void **)&v28);
        v10 = v9;
        if ( v9 < 0 )
          break;
        v11 = v28;
        v12 = a2[1];
        v24 = v28;
        v13 = *(_DWORD *)(v12 + 4);
        if ( v28 )
          (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v28 + 8LL))(v28);
        v14 = *(__int64 (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v11 + 56LL);
        if ( v14 == CSwitchItemElement::GetMaxHeight )
          MaxHeight = CSwitchItemElement::GetMaxHeight(v11);
        else
          MaxHeight = v14(v11);
        if ( MaxHeight < v13 )
          v13 = GridLayoutFactory::LayoutItem::GetMaxHeight((GridLayoutFactory::LayoutItem *)&v24);
        v25 = v13;
        v16 = (_QWORD *)*a2;
        v10 = 0;
        v17 = *(_QWORD *)(*a2 + 8LL);
        if ( v17 != *(_QWORD *)(*a2 + 24LL)
          || (v10 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                      *a2,
                      v17 + 1),
              v10 >= 0) )
        {
          ++v16[1];
          v18 = 16LL * v16[1] + *v16 - 16LL;
          if ( v18 )
          {
            *(_QWORD *)v18 = 0LL;
            if ( (CSwitchItemElement **)v18 != &v24 )
            {
              *(_QWORD *)v18 = v11;
              v11 = 0LL;
            }
            *(_DWORD *)(v18 + 8) = v13;
          }
        }
        if ( v11 )
        {
          v21 = *(_QWORD *)v11;
          v24 = 0LL;
          (*(void (__fastcall **)(CSwitchItemElement *))(v21 + 16))(v11);
        }
        if ( v10 < 0 )
        {
          v22 = 259LL;
          goto LABEL_30;
        }
        v19 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        if ( ++v6 >= v27 )
          return 0LL;
      }
      v22 = 258LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        (const char *)(unsigned int)v10,
        v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      return (unsigned int)v10;
    }
    else
    {
      return 0LL;
    }
  }
}
