/*
 * XREFs of sub_18037DB64 @ 0x18037DB64
 * Callers:
 *     sub_180379F70 @ 0x180379F70 (sub_180379F70.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037DB64(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  int v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  v10 = a1;
  v2 = 0;
  v8 = 0LL;
  sub_180008184(&v8);
  v4 = -2147418113;
  v8 = 0LL;
  if ( Context )
  {
    v4 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v8);
    if ( v4 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) )
      {
        v5 = v8;
        v12 = 0LL;
        sub_180008184(&v12);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v12) >= 0
          && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 80LL))(v12, a2, &v10) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)v12 + 304LL))(
            v12,
            (unsigned int)v10,
            1LL,
            0LL,
            42LL,
            0);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 320LL))(
            v12,
            (unsigned int)v10,
            0LL,
            4LL);
          if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v12 + 232LL))(v12, (unsigned int)v10, &v11) >= 0
            && !v11 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 272LL))(v12, (unsigned int)v10, 42LL);
          }
        }
        sub_180008184(&v12);
        v6 = v8;
        v9 = 0LL;
        sub_180008184(&v9);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v9) >= 0
          && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, a2, &v10) >= 0 )
        {
          do
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 248LL))(
              v9,
              (unsigned int)v10,
              v2++,
              42LL);
          while ( v2 < 5 );
        }
        sub_180008184(&v9);
        sub_180008184(&v12);
      }
    }
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
