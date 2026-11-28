/*
 * XREFs of sub_18054BCA8 @ 0x18054BCA8
 * Callers:
 *     sub_180211FE8 @ 0x180211FE8 (sub_180211FE8.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 *     sub_18054BDC8 @ 0x18054BDC8 (sub_18054BDC8.c)
 *     sub_180556E08 @ 0x180556E08 (sub_180556E08.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18054BCA8(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD *v3; // r15
  int v5; // esi
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  _QWORD *v10; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD *);
  v7 = a2;
  v3 = v10;
  *v10 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A97B0,
         &unk_1806D65B0,
         &v7) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F5EB8, v3);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, (__int64 *)va);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805F5EB8, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v5 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F5EB8, v3);
  return (unsigned int)v5;
}
