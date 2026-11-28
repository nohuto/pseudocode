/*
 * XREFs of sub_1802797A0 @ 0x1802797A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 *     sub_1801E335C @ 0x1801E335C (sub_1801E335C.c)
 *     sub_180276688 @ 0x180276688 (sub_180276688.c)
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 */

__int64 __fastcall sub_1802797A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v7; // rdi
  int v8; // esi
  volatile signed __int32 *v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  int v12; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-21h]
  unsigned int v16; // [rsp+88h] [rbp+Fh]

  v3 = a1 - 568;
  sub_1801E32A4(v13, a1 - 568);
  v10 = 0LL;
  v7 = *(_QWORD *)(a1 + 88);
  sub_1800150B8(&v10);
  v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v7 + 112LL))(v7, &v10);
  if ( v8 >= 0 )
  {
    while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 104LL))(a2, v15, &v12) >= 0 && v12 )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        v8 = sub_180279BC4(v3, v14, a3, &v11);
        if ( v8 >= 0 )
        {
          sub_180276688((_QWORD *)(a1 + 24), &v11, v16);
          sub_1801E335C((_QWORD *)(a1 + 24), v16 + 1);
        }
        sub_180008184(&v11);
        break;
      }
    }
  }
  sub_1800150B8(&v10);
  sub_1801E327C((__int64)v13);
  return (unsigned int)v8;
}
