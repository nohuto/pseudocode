/*
 * XREFs of ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x180056C68
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z @ 0x180054150 (-GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z @ 0x180055770 (-GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAG.c)
 *     ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800559B0 (-GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x18012D510 (-SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_ReflowItems(CAppLayoutOperation *this, char a2)
{
  CAppLayoutOperation *v2; // rsi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 (__fastcall *v5)(__int64, unsigned int); // rax
  int ItemCountOfType; // eax
  int v7; // edi
  CAppLayout *v8; // rcx
  void (__fastcall *v9)(CAppLayout *, struct LAYOUT_ENVIRONMENT_DETAILS *); // rax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v10; // rdx
  enum DEVICE_SCALE_FACTOR v11; // r8d
  int v12; // eax
  int v13; // r15d
  unsigned int v14; // r12d
  unsigned int v15; // r13d
  __int64 v16; // rbx
  int v17; // edi
  __int64 (__fastcall *v18)(__int64); // rax
  int ItemEnum; // eax
  unsigned int v20; // esi
  __int64 (__fastcall *v21)(__int64, int, __int64); // rax
  int v22; // eax
  __int64 v23; // rbx
  unsigned int v24; // edi
  __int64 (__fastcall *v25)(__int64); // rax
  int v26; // eax
  unsigned int v27; // esi
  __int64 (__fastcall *v28)(__int64, int, __int64); // rax
  int NextItem; // eax
  int v30; // eax
  unsigned int v31; // edx
  void (__fastcall *v32)(__int64, _QWORD, int *); // rax
  __int64 v35; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v36; // [rsp+40h] [rbp-79h]
  __int64 v37; // [rsp+48h] [rbp-71h] BYREF
  CAppLayoutOperation *v38; // [rsp+50h] [rbp-69h] BYREF
  int v39; // [rsp+58h] [rbp-61h]
  int v40; // [rsp+5Ch] [rbp-5Dh]
  int v41; // [rsp+60h] [rbp-59h] BYREF
  int v42; // [rsp+64h] [rbp-55h]
  int v43; // [rsp+68h] [rbp-51h]
  int v44; // [rsp+6Ch] [rbp-4Dh]
  _DWORD v45[12]; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v46[3]; // [rsp+A0h] [rbp-19h] BYREF
  int v47; // [rsp+B8h] [rbp-1h]
  int v48; // [rsp+BCh] [rbp+3h]
  int v49; // [rsp+C0h] [rbp+7h]
  int v50; // [rsp+C4h] [rbp+Bh]

  v2 = this;
  v38 = this;
  v3 = *((_QWORD *)this + 4);
  v4 = -2147319767;
  v5 = *(__int64 (__fastcall **)(__int64, unsigned int))(*(_QWORD *)v3 + 80LL);
  if ( v5 == CAppLayout::GetItemCountOfType )
    ItemCountOfType = CAppLayout::GetItemCountOfType(v3, 5u);
  else
    ItemCountOfType = v5(v3, 5u);
  LODWORD(v37) = ItemCountOfType;
  v7 = ItemCountOfType;
  if ( !ItemCountOfType )
    return (unsigned int)v4;
  v8 = (CAppLayout *)*((_QWORD *)v2 + 4);
  v9 = *(void (__fastcall **)(CAppLayout *, struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v8 + 24LL);
  if ( v9 == CAppLayout::GetLayoutEnv )
    CAppLayout::GetLayoutEnv(v8, (struct LAYOUT_ENVIRONMENT_DETAILS *)v45);
  else
    v9(v8, (struct LAYOUT_ENVIRONMENT_DETAILS *)v45);
  v12 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v45, v10, v11);
  v13 = v45[0];
  v14 = 0;
  v36 = 0;
  v40 = v12;
  v15 = v45[2] - v12 * (v7 - 1) - v45[0];
  if ( !a2 )
  {
    v16 = *((_QWORD *)v2 + 4);
    v17 = 0;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v35);
    v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 120LL);
    if ( v18 == CAppLayout::GetItemEnumEx )
      ItemEnum = CAppLayout::GetItemEnumEx(v16);
    else
      ItemEnum = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64 *))v18)(v16, 0LL, 1LL, 0LL, &v35);
    v4 = ItemEnum;
    if ( ItemEnum >= 0 )
    {
      v20 = v36;
      while ( 1 )
      {
        v21 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v35 + 24LL);
        v22 = v21 == CAppLayoutItemEnum::GetNextItem
            ? CAppLayoutItemEnum::GetNextItem(v35, 5, (__int64)v46)
            : v21(v35, 5, (__int64)v46);
        if ( v22 < 0 )
          break;
        if ( v49 - v47 > 0 )
          v17 += v49 - v47;
        else
          ++v20;
      }
      v36 = v20;
      v2 = v38;
    }
    v14 = v15 - v17;
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v35);
    if ( v4 < 0 )
      return (unsigned int)v4;
    v13 = v45[0];
  }
  v23 = *((_QWORD *)v2 + 4);
  v24 = 0;
  v38 = 0LL;
  v39 = v45[1];
  LODWORD(v35) = v45[3];
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v38);
  v25 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 120LL);
  if ( v25 == CAppLayout::GetItemEnumEx )
    v26 = CAppLayout::GetItemEnumEx(v23);
  else
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, CAppLayoutOperation **))v25)(
            v23,
            0LL,
            1LL,
            0LL,
            &v38);
  v4 = v26;
  if ( v26 >= 0 )
  {
    v27 = v37;
    while ( 1 )
    {
      v28 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v38 + 24LL);
      if ( v28 == CAppLayoutItemEnum::GetNextItem )
        NextItem = CAppLayoutItemEnum::GetNextItem((__int64)v38, 5, (__int64)v46);
      else
        NextItem = v28((__int64)v38, 5, (__int64)v46);
      if ( NextItem < 0 )
        goto LABEL_34;
      v37 = 0LL;
      v41 = v47;
      v42 = v48;
      v43 = v49;
      v44 = v50;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v46[0])(
             v46[0],
             &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
             &v37);
      if ( v4 >= 0 )
        break;
LABEL_33:
      v13 = v40 + v43;
      v39 = v42;
      LODWORD(v35) = v44;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      if ( v4 < 0 )
        goto LABEL_34;
    }
    if ( a2 )
    {
      v31 = v15 % v27;
      v30 = v15 / v27;
    }
    else
    {
      v30 = v43 - v41;
      if ( v43 - v41 > 0 )
      {
LABEL_31:
        v42 = v39;
        v43 = v13 + v30;
        v44 = v35;
        v41 = v13;
        v32 = *(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v37 + 96LL);
        if ( (char *)v32 == (char *)CAppLayoutItem::SetRect )
          CAppLayoutItem::SetRect(v37, 0LL, &v41);
        else
          v32(v37, 0LL, &v41);
        goto LABEL_33;
      }
      v31 = v14 % v36;
      v30 = v14 / v36;
    }
    if ( v24 < v31 )
      ++v30;
    ++v24;
    goto LABEL_31;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease((__int64 *)&v38);
  return (unsigned int)v4;
}
