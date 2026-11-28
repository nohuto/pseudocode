/*
 * XREFs of sub_18037C84C @ 0x18037C84C
 * Callers:
 *     sub_18037D5C0 @ 0x18037D5C0 (sub_18037D5C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037C84C(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rdi
  int v9; // esi
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+58h] BYREF

  v4 = *(_QWORD *)(a1 + 88);
  v17 = 0LL;
  *a4 = 0;
  sub_180008184(&v17);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v17);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v17 + 80LL))(v17, a2, &v21);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 208LL))(v17, v21, &v19);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, &v18);
        if ( v9 >= 0 )
        {
          if ( v18 == v19 )
          {
            *a4 = 1;
          }
          else
          {
            v10 = *(_QWORD *)(a1 + 88);
            v15 = 0LL;
            sub_180008184(&v15);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v15) >= 0
              && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v15 + 80LL))(v15, a2, &v20) >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 232LL))(v15, v20, &v14);
              v11 = 896;
              if ( (_DWORD)v14 && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a3 + 840LL))(a3) )
                v11 = 262042;
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 320LL))(v15, v20, 0LL, v11);
              (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 216LL))(v15, v20, v18);
            }
            v12 = *(_QWORD *)(a1 + 88);
            v16 = 0LL;
            sub_180008184(&v16);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v16);
            if ( v9 >= 0
              && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v16 + 80LL))(v16, a2, &v20) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 208LL))(v16, v20, &v14) >= 0
              && v14 != v18 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 320LL))(
                v16,
                v20,
                0LL,
                30720LL);
            }
            sub_180008184(&v16);
            sub_180008184(&v15);
          }
        }
      }
    }
  }
  sub_180008184(&v17);
  return (unsigned int)v9;
}
