/*
 * XREFs of sub_18058FF7C @ 0x18058FF7C
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058FF7C(
        __int64 (__fastcall ***a1)(__int64, void *, __int64 *),
        __int64 a2,
        _BYTE *a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v5)(__int64, void *, __int64 *); // rax
  int v8; // eax
  int v9; // edi
  __int64 *v11; // [rsp+50h] [rbp-10h] BYREF
  __int64 v12; // [rsp+58h] [rbp-8h] BYREF
  char v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v11 = &v15;
  v5 = *a1;
  *a3 = 0;
  v13 = 1;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, void *, __int64 *), _QWORD, _QWORD, __int64, char *, __int64, __int64, __int64 *, __int64 **))v5[9])(
         a1,
         0LL,
         0LL,
         1LL,
         &v13,
         a2,
         1LL,
         &v12,
         &v11);
  v9 = v8;
  if ( v8 == 265926 )
  {
    v9 = 0;
    *a3 = 0;
  }
  else if ( v8 >= 0 )
  {
    v14 = 0LL;
    sub_180008184(&v14);
    v9 = (**a1)((__int64)a1, &unk_1806B59C8, &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const IID *, _QWORD *))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             v15,
             &stru_1805F6738,
             a4);
      if ( v9 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, void *, __int64 *), __int64, __int64 *, _QWORD, _QWORD, _QWORD))(*a1)[6])(
      a1,
      v12,
      &v15,
      0LL,
      0LL,
      0LL);
    sub_180008184(&v14);
  }
  return (unsigned int)v9;
}
