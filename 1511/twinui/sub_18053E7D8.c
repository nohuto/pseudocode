/*
 * XREFs of sub_18053E7D8 @ 0x18053E7D8
 * Callers:
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E628 @ 0x18054E628 (sub_18054E628.c)
 */

__int64 __fastcall sub_18053E7D8(void *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPVOID v6; // rdi
  __int64 v7; // rdi
  LPVOID v8; // rdi
  LPVOID v9; // rax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID v14; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = a1;
  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v6 = ppv;
    sub_180008184(&v12);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           a2,
           0LL,
           1LL,
           &v12);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v7 = v12;
      sub_180008184(&v11);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 104LL))(v7, 0LL, &v11);
      if ( v5 >= 0 )
      {
        v16 = 0LL;
        v8 = ppv;
        sub_180008184(&v16);
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64 *))(*(_QWORD *)v8 + 144LL))(
               v8,
               v11,
               2LL,
               &v16);
        if ( v5 >= 0 )
        {
          v5 = sub_18054E628(v16, ppv, ho);
          if ( v5 >= 0 )
          {
            v14 = 0LL;
            sub_180008184((__int64 *)&v14);
            v5 = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, &v14);
            if ( v5 < 0
              || (v5 = (*(__int64 (__fastcall **)(LPVOID, HGDIOBJ, __int64))(*(_QWORD *)v14 + 48LL))(v14, ho[0], 2LL),
                  v5 < 0) )
            {
              DeleteObject(ho[0]);
            }
            else
            {
              v9 = v14;
              v14 = 0LL;
              *a3 = v9;
            }
            sub_180008184((__int64 *)&v14);
          }
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v11);
    }
    sub_180008184(&v12);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
