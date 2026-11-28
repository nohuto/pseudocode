/*
 * XREFs of sub_1803A7904 @ 0x1803A7904
 * Callers:
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     sub_1803A7B1C @ 0x1803A7B1C (sub_1803A7B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376DF0 @ 0x180376DF0 (sub_180376DF0.c)
 */

__int64 __fastcall sub_1803A7904(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rax
  int v9; // esi
  char v10; // r15
  __int64 v11; // rdi
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  LARGE_INTEGER v15[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  int v17; // [rsp+78h] [rbp+38h] BYREF

  v16 = a1;
  v5 = *a2;
  v17 = 0;
  LODWORD(v16) = 0;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 80))(a2, a3, &v16) < 0 )
    goto LABEL_7;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 152))(a2, (unsigned int)v16, &v17) < 0 )
    goto LABEL_7;
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *))(*a2 + 160))(a2, (unsigned int)v16, a4, &v13);
  if ( v9 < 0 )
    goto LABEL_7;
  if ( !v13 )
    v9 = -2147024809;
  if ( v9 < 0 )
  {
LABEL_7:
    v10 = 0;
    if ( (((unsigned __int16)a4 ^ (unsigned __int16)v17) & 0x7800) != 0 )
      v10 = 1;
    else
      a4 |= v17;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(*a2 + 144))(a2, a3, a4, &v16);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v10 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 152))(a2, (unsigned int)v16, &v17);
      if ( v9 < 0 )
        return (unsigned int)v9;
      (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*a2 + 320))(a2, (unsigned int)v16, 0LL, v17 & 0x3FC1A);
    }
  }
  v11 = a5;
  if ( a5 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 328))(a2, (unsigned int)v16, &v13);
    if ( v9 >= 0 && (v13 & 0x20) == 0 )
    {
      v15[0].QuadPart = 0LL;
      v14 = 0LL;
      sub_180008184((__int64 *)&v14);
      v9 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, &stru_1805F5EB8, &v14);
      if ( v9 >= 0 )
      {
        v9 = sub_180376DF0(v14, v15);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LARGE_INTEGER))(*a2 + 216))(a2, (unsigned int)v16, v15[0]);
      }
      sub_180008184((__int64 *)&v14);
    }
  }
  return (unsigned int)v9;
}
