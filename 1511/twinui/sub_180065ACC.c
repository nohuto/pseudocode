/*
 * XREFs of sub_180065ACC @ 0x180065ACC
 * Callers:
 *     sub_1800373D0 @ 0x1800373D0 (sub_1800373D0.c)
 *     sub_18004A8D0 @ 0x18004A8D0 (sub_18004A8D0.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803EFB30 @ 0x1803EFB30 (sub_1803EFB30.c)
 *     sub_1803F2ED0 @ 0x1803F2ED0 (sub_1803F2ED0.c)
 *     sub_1803FCD80 @ 0x1803FCD80 (sub_1803FCD80.c)
 * Callees:
 *     sub_18002BE10 @ 0x18002BE10 (sub_18002BE10.c)
 *     sub_1800373D0 @ 0x1800373D0 (sub_1800373D0.c)
 *     sub_18004A8D0 @ 0x18004A8D0 (sub_18004A8D0.c)
 *     sub_18006B300 @ 0x18006B300 (sub_18006B300.c)
 *     sub_18006B330 @ 0x18006B330 (sub_18006B330.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180065ACC(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 (__fastcall *v6)(_QWORD *, char *); // rdi
  __int64 v7; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rax
  __int64 *v10; // rsi
  int v11; // ecx
  __int64 v12; // rax
  __int64 *v13; // r15
  bool (__fastcall *v14)(__int64, __int64); // rbx
  char v15; // al
  __int64 v17; // [rsp+50h] [rbp+30h] BYREF
  char v18; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  if ( a1[2] )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD *, char *))(*a1 + 120LL);
    if ( (char *)v6 == (char *)sub_18006B300 )
      v7 = sub_18006B300(a1, &v18);
    else
      v7 = v6(a1, &v18);
    v8 = (_DWORD *)v7;
    v9 = *a3;
    v10 = (__int64 *)a1[1];
    v17 = v9;
    v11 = v8[1];
    LODWORD(v17) = *v8 + v9;
    v12 = a1[2];
    HIDWORD(v17) += v11;
    v13 = &v10[v12];
    while ( v10 != v13 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v10 + 152LL))(*v10) )
      {
        v14 = *(bool (__fastcall **)(__int64, __int64))(*(_QWORD *)*v10 + 112LL);
        if ( (char *)v14 == (char *)sub_18006B330 )
        {
          v15 = sub_18006B330(*v10, &v17);
        }
        else if ( (char *)v14 == (char *)sub_18002BE10 )
        {
          v15 = sub_18002BE10(*v10, &v17);
        }
        else if ( v14 == sub_1800373D0 )
        {
          v15 = sub_1800373D0(*v10, (__int64)&v17);
        }
        else
        {
          v15 = v14 == sub_18004A8D0 ? sub_18004A8D0(*v10, (__int64)&v17) : v14(*v10, (__int64)&v17);
        }
        if ( v15 )
        {
          sub_180090544(a2, v10);
          return a2;
        }
      }
      ++v10;
    }
  }
  return a2;
}
