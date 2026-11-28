/*
 * XREFs of sub_180054670 @ 0x180054670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049F9C @ 0x180049F9C (sub_180049F9C.c)
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_1800554A0 @ 0x1800554A0 (sub_1800554A0.c)
 *     sub_1800554D0 @ 0x1800554D0 (sub_1800554D0.c)
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_180059350 @ 0x180059350 (sub_180059350.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180054670(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v4; // r15
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(_QWORD, __int64, __int64); // r14
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rdi
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v17[5]; // [rsp+38h] [rbp-28h] BYREF
  char v18; // [rsp+90h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v4 = (_QWORD *)(a1 + 152);
  sub_1800555F0(a1 + 152);
  v19 = *(_DWORD *)(a1 + 116);
  v14 = *(_QWORD *)(a1 + 160);
  v15 = *(_QWORD *)(a1 + 88);
  v17[0] = &v14;
  v17[1] = &v15;
  v17[2] = &v19;
  v17[3] = &v18;
  v16 = v4;
  v18 = 0;
  *v4 = 0LL;
  v17[4] = &v16;
  result = sub_180059350(v17);
  if ( (int)result >= 0 )
  {
    v8 = (_QWORD *)(a1 + 136);
    sub_180054D24(a1 + 136);
    result = sub_180049F9C((_QWORD *)(a1 + 136));
    if ( (int)result >= 0 )
    {
      v9 = *v4;
      v10 = a1 & -(__int64)(a1 != 40);
      v11 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v8 + 24LL);
      if ( v11 == sub_1800554D0 )
        result = sub_1800554D0(*v8, v10, v9);
      else
        result = v11(*v8, v10, v9);
      if ( (int)result >= 0 )
      {
        v12 = *v8;
        v13 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 40LL);
        if ( v13 == sub_1800554A0 )
          return sub_1800554A0(v12, a3);
        else
          return v13(v12, a3);
      }
    }
  }
  return result;
}
