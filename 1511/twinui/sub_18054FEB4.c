/*
 * XREFs of sub_18054FEB4 @ 0x18054FEB4
 * Callers:
 *     sub_180550048 @ 0x180550048 (sub_180550048.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805501C8 @ 0x1805501C8 (sub_1805501C8.c)
 *     sub_18055EEC8 @ 0x18055EEC8 (sub_18055EEC8.c)
 *     sub_18055EF88 @ 0x18055EF88 (sub_18055EF88.c)
 *     sub_18057BBCC @ 0x18057BBCC (sub_18057BBCC.c)
 */

__int64 __fastcall sub_18054FEB4(__int64 *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rcx
  int v14; // esi
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pv[592]; // [rsp+50h] [rbp-B0h] BYREF

  v8 = *a1;
  v17 = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  if ( (*(int (__fastcall **)(__int64 *, __int64, void *, VARIANT *))(v8 + 136))(a1, a2, &unk_1806A7000, &varIn) >= 0 )
  {
    v10 = sub_18057BBCC(&varIn, v9, &v17);
    goto LABEL_6;
  }
  if ( (*(int (__fastcall **)(__int64 *, __int64, void *, VARIANT *))(*a1 + 136))(a1, a2, &unk_1806A6500, &varIn) >= 0 )
  {
    v14 = VariantToBuffer(&varIn, pv, 0x250u);
    if ( v14 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = sub_18055EEC8(v13, pv, &v17);
LABEL_6:
    v14 = v10;
    goto LABEL_7;
  }
  v14 = sub_1805501C8(v11, (_DWORD)a1, a2, v12);
LABEL_9:
  if ( v14 >= 0 )
  {
    if ( a3 )
      v15 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v17)(v17, &stru_1806232A8, a4);
    else
      v15 = sub_18055EF88(v17, 0LL, a4);
    v14 = v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v14;
}
