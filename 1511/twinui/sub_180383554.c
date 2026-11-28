/*
 * XREFs of sub_180383554 @ 0x180383554
 * Callers:
 *     sub_18038402C @ 0x18038402C (sub_18038402C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 */

__int64 __fastcall sub_180383554(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  unsigned int v8; // r14d
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  int v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned int v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF
  int v20; // [rsp+88h] [rbp+38h] BYREF

  v19 = a1;
  v6 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 160LL))(a2, &v13) >= 0 )
  {
    v18[0] = 0LL;
    sub_180008184(v18);
    v18[0] = 0LL;
    if ( Context
      && (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, v18) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 24LL))(v18[0]) )
    {
      v7 = v18[0];
      v20 = 0;
      LODWORD(v19) = 0;
      v16 = 0LL;
      sub_180008184(&v16);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v16) < 0
        || (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 80LL))(v16, a3, &v19) < 0 )
      {
        sub_180008184(&v16);
        v10 = v18[0];
        v17 = 0LL;
        sub_180008184(&v17);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, &v17) >= 0
          && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 80LL))(v17, a3, &v19) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v17 + 248LL))(v17, (unsigned int)v19, &v20) >= 0
          && v20 == a4
          && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v17 + 152LL))(
               v17,
               (unsigned int)v19,
               &v15) >= 0 )
        {
          v11 = sub_1803770A0(v13);
          if ( (v15 & v11) == v11
            && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v17 + 168LL))(
                 v17,
                 (unsigned int)v19,
                 &v14) >= 0 )
          {
            v6 = v14;
          }
        }
        sub_180008184(&v17);
      }
      else
      {
        v8 = 0;
        while ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v16 + 224LL))(
                  v16,
                  (unsigned int)v19,
                  v8,
                  &v20) < 0
             || v20 != a4 )
        {
          if ( ++v8 >= 5 )
            goto LABEL_25;
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v16 + 152LL))(
               v16,
               (unsigned int)v19,
               &v14) >= 0 )
        {
          v9 = sub_1803770A0(v13);
          if ( (v14 & v9) == v9
            && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v16 + 168LL))(
                 v16,
                 (unsigned int)v19,
                 v8,
                 &v15) >= 0 )
          {
            v6 = v15;
          }
        }
      }
LABEL_25:
      sub_180008184(&v16);
    }
    sub_180008184(v18);
  }
  return v6;
}
