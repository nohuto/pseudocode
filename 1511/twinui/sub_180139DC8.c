/*
 * XREFs of sub_180139DC8 @ 0x180139DC8
 * Callers:
 *     sub_180139D90 @ 0x180139D90 (sub_180139D90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180139DC8(__int64 *a1)
{
  __int64 (__fastcall *v2)(__int64, unsigned int *); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, unsigned int, __int64, __int64 *); // rdi
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)*a1 + 24LL);
  if ( v2 == sub_18009F360 )
    v3 = sub_18009F360(*a1, &v11);
  else
    v3 = v2(*a1, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 136, (int)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp", v3);
    return v4;
  }
  else
  {
    for ( i = 0; i < v11; ++i )
    {
      v12 = 0LL;
      v6 = *a1;
      sub_180008184(&v12);
      v7 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v6 + 32LL);
      if ( v7 == sub_18009F150 )
        v8 = sub_18009F150(v6, i, (__int64)&unk_180616530, &v12);
      else
        v8 = v7(v6, i, (__int64)&unk_180616530, &v12);
      if ( v8 >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(
          v12,
          a1[2],
          *((unsigned int *)a1 + 2));
      sub_180008184(&v12);
    }
    return 0LL;
  }
}
