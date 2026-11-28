/*
 * XREFs of sub_180553F04 @ 0x180553F04
 * Callers:
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180566BA0 @ 0x180566BA0 (sub_180566BA0.c)
 *     sub_180566C84 @ 0x180566C84 (sub_180566C84.c)
 *     sub_1805677E8 @ 0x1805677E8 (sub_1805677E8.c)
 *     sub_180567874 @ 0x180567874 (sub_180567874.c)
 *     sub_180568E7C @ 0x180568E7C (sub_180568E7C.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 */

__int64 __fastcall sub_180553F04(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  GUID v7; // xmm0
  _QWORD *v8; // r14
  int v9; // eax
  bool v10; // sf
  int v11; // eax
  __int64 v12; // r8
  int v14; // [rsp+28h] [rbp-D8h]
  int v15; // [rsp+80h] [rbp-80h] BYREF
  int v16; // [rsp+84h] [rbp-7Ch] BYREF
  PROPVARIANT v17; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT v18; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v21[24]; // [rsp+E8h] [rbp-18h] BYREF

  v6 = sub_180566BA0(a2, v21, &v16, &v18);
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 144) )
    {
      v7 = *(GUID *)(a1 + 128);
      ppropkey.pid = *(_DWORD *)(a1 + 152);
      ppropkey.fmtid = v7;
    }
    else
    {
      PSGetPropertyKeyFromName(*(PCWSTR *)(a1 + 152), &ppropkey);
    }
    if ( (unsigned int)sub_1802CCBAC((__int64)v21, (__int64)&ppropkey) )
    {
      v8 = (_QWORD *)(a1 + 200);
      if ( !*(_QWORD *)(a1 + 200) )
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 48LL))(
               *(_QWORD *)(a1 + 104),
               a1 + 200);
      if ( v6 < 0 )
        goto LABEL_31;
      if ( (int)PROPSYS_423(*(_QWORD *)(a1 + 8), &ppropkey, &v17) >= 0 && v17.vt )
      {
        v9 = PROPSYS_432(*v8, &v17, &pvar);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024809 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(
                   *(_QWORD *)(a1 + 8),
                   &ppropkey,
                   *v8);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)(a1 + 8) + 48LL))(
                 *(_QWORD *)(a1 + 8),
                 &ppropkey,
                 &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v17);
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(
               *(_QWORD *)(a1 + 8),
               &ppropkey,
               *v8);
      }
      v10 = v6 < 0;
    }
    else
    {
      if ( !(unsigned int)sub_1802CCBAC((__int64)v21, (__int64)&unk_1806A63A8)
        && !(unsigned int)sub_1802CCBAC((__int64)v21, (__int64)&unk_1806B3368) )
      {
        goto LABEL_31;
      }
      if ( !*(_QWORD *)(a1 + 200) )
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 48LL))(
               *(_QWORD *)(a1 + 104),
               a1 + 200);
      if ( v6 < 0 )
        goto LABEL_31;
      v11 = (int)sub_180566C84(a2, &v15) >= 0 ? v15 : sub_180568E7C(a1);
      v12 = *(_QWORD *)(a1 + 200);
      v14 = *(_DWORD *)(a1 + 24);
      v15 = 0;
      v6 = sub_180567874(a1, &v18, v12, v21, v16, v14, 0, 0LL, 0, 0LL, 0, 0LL, v11, &v15, 0LL);
      if ( v6 < 0 || !v15 )
        goto LABEL_31;
      v6 = sub_180569A0C(a2, L"ES", 1LL);
      v10 = v6 < 0;
    }
    if ( !v10 )
      v6 = sub_1805677E8(a1, a3);
LABEL_31:
    PropVariantClear(&v18);
  }
  return (unsigned int)v6;
}
