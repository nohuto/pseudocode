/*
 * XREFs of sub_180377F70 @ 0x180377F70
 * Callers:
 *     sub_18037744C @ 0x18037744C (sub_18037744C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180377298 @ 0x180377298 (sub_180377298.c)
 *     sub_18054E314 @ 0x18054E314 (sub_18054E314.c)
 *     sub_18054E500 @ 0x18054E500 (sub_18054E500.c)
 *     sub_18055318C @ 0x18055318C (sub_18055318C.c)
 */

__int64 __fastcall sub_180377F70(__int64 a1, unsigned int *a2, _DWORD *a3, char a4, _QWORD *a5)
{
  int v9; // ebx
  LPVOID v10; // rdi
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  LPVOID v14; // rdi
  __int64 v16; // [rsp+30h] [rbp-41h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-39h] BYREF
  __int64 v18; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v21; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-1h] BYREF
  int v23; // [rsp+78h] [rbp+7h]
  unsigned int v24; // [rsp+7Ch] [rbp+Bh]

  v18 = 0LL;
  ppv = 0LL;
  *a5 = 0LL;
  sub_180008184((__int64 *)&ppv);
  v9 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v9 >= 0 )
  {
    sub_180008184(&v18);
    v9 = sub_18054E314(ppv, a1, 1LL, &v18);
    if ( v9 >= 0 )
    {
      v19 = 0LL;
      if ( a4 && (int)(a2[3] - a2[1]) > 1 && (int)(a2[2] - *a2) > 1 )
      {
        v16 = 0LL;
        v10 = ppv;
        sub_180008184(&v16);
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v16);
        if ( v9 >= 0 )
        {
          v11 = *a2;
          v12 = a2[1];
          v23 = a2[2] - *a2;
          v13 = a2[3] - v12;
          v22 = __PAIR64__(v12, v11);
          v24 = v13;
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *))(*(_QWORD *)v16 + 64LL))(v16, v18, &v22);
          if ( v9 >= 0 )
          {
            sub_180008184(&v19);
            v9 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v16)(v16, &unk_1805F0C90, &v19);
          }
        }
        sub_180008184(&v16);
      }
      else
      {
        sub_180006C98(&v19, &v18);
      }
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v14 = ppv;
        sub_180008184(&v16);
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v14 + 88LL))(v14, &v16);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v16 + 64LL))(
                 v16,
                 v19,
                 (unsigned int)(a3[2] - *a3),
                 (unsigned int)(a3[3] - a3[1]),
                 3);
          if ( v9 >= 0 )
          {
            v22 = 0LL;
            v9 = sub_180377298(&v16, (__int64 *)&v22);
            if ( v9 >= 0 )
            {
              v20[0] = 0LL;
              v21 = xmmword_18060ED78;
              sub_180008184(v20);
              v9 = sub_18054E500(v22, &v21, ppv, v20);
              if ( v9 >= 0 )
                v9 = sub_18055318C(v20[0], a5);
              sub_180008184(v20);
            }
            sub_180008184((__int64 *)&v22);
          }
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v19);
    }
  }
  sub_180008184((__int64 *)&ppv);
  sub_180008184(&v18);
  return (unsigned int)v9;
}
