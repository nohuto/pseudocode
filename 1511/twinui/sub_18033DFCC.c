/*
 * XREFs of sub_18033DFCC @ 0x18033DFCC
 * Callers:
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180309EC0 @ 0x180309EC0 (sub_180309EC0.c)
 *     sub_18033DC24 @ 0x18033DC24 (sub_18033DC24.c)
 *     sub_18033DEB4 @ 0x18033DEB4 (sub_18033DEB4.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_18033DFCC(__int64 a1, __int64 *a2, __int32 *a3, __int64 a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v8; // esi
  unsigned __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rbx
  _DWORD *v15; // rdx
  __int64 v16; // rdi
  char v17; // al
  int v18; // edx
  __int64 v23; // [rsp+38h] [rbp-60h] BYREF
  __m128i v24; // [rsp+40h] [rbp-58h] BYREF

  v4 = (_QWORD *)(a1 + 40);
  v5 = a4;
  v6 = a1;
  v8 = 0;
  sub_1801E312C(a1 + 40);
  v9 = 0LL;
  if ( a2[1] )
  {
    v10 = 0LL;
    do
    {
      if ( v8 < 0 )
        break;
      v8 = sub_1802EE768(v5, v10 + *a2, &v23);
      if ( v8 >= 0 )
      {
        if ( v23 )
        {
          v11 = sub_180309EC0(v23);
          v12 = v11;
          if ( v11 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11) )
            {
              v13 = v4[1];
              v8 = 0;
              v14 = *a2;
              if ( v13 != v4[3] || (v8 = sub_1805C9B7C(v4, v13 + 1), v8 >= 0) )
              {
                v15 = (_DWORD *)(*v4 + 4 * v4[1]++);
                if ( v15 )
                  *v15 = *(_DWORD *)(v10 + v14);
              }
            }
            else
            {
              sub_18033DC24(v6, &v24, *(_DWORD *)(v10 + *a2), a3);
              v8 = (**(__int64 (__fastcall ***)(__int64, __m128i *, _QWORD))v12)(v12, &v24, 0LL);
              if ( v8 >= 0 )
              {
                v16 = *a2;
                v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
                v18 = *(_DWORD *)(v10 + v16);
                v6 = a1;
                sub_18033DEB4(a1, v18, v17);
              }
            }
            v5 = a4;
          }
        }
      }
      ++v9;
      v10 += 64LL;
    }
    while ( v9 < a2[1] );
  }
  return (unsigned int)v8;
}
