/*
 * XREFs of sub_180382830 @ 0x180382830
 * Callers:
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180377044 @ 0x180377044 (sub_180377044.c)
 */

__int64 __fastcall sub_180382830(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  __int64 v10; // rbx
  int v11; // esi
  int v12; // eax
  __int64 v13; // rdi
  unsigned int v14; // eax
  int v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF

  v20 = a1;
  v19[0] = 0LL;
  sub_180008184(v19);
  v10 = 0LL;
  v19[0] = 0LL;
  v11 = -2147418113;
  if ( Context )
  {
    v12 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, v19);
    v10 = v19[0];
    v11 = v12;
  }
  if ( v11 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
  {
    v18 = 0LL;
    v13 = v19[0];
    sub_180008184(&v18);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v18);
    if ( v11 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 80LL))(v18, a3, &v20) >= 0 )
      {
LABEL_12:
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v18 + 304LL))(
                v18,
                (unsigned int)v20,
                a4,
                a5,
                a6,
                a7);
        goto LABEL_13;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 144LL))(a2, &v16);
      if ( v11 >= 0 )
      {
        if ( v16 == 2 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 160LL))(a2, &v17);
          if ( v11 < 0 )
            goto LABEL_13;
          v14 = sub_180377044(2, v17);
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 144LL))(
                  v18,
                  a3,
                  v14,
                  &v20);
        }
        if ( v11 >= 0 )
          goto LABEL_12;
      }
    }
LABEL_13:
    sub_180008184(&v18);
  }
  sub_180008184(v19);
  return (unsigned int)v11;
}
