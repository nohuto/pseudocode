/*
 * XREFs of sub_1805C0BE0 @ 0x1805C0BE0
 * Callers:
 *     sub_1801711D0 @ 0x1801711D0 (sub_1801711D0.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805BFE10 @ 0x1805BFE10 (sub_1805BFE10.c)
 *     sub_1805C0190 @ 0x1805C0190 (sub_1805C0190.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 */

__int64 __fastcall sub_1805C0BE0(_DWORD *a1, int a2, int a3, __int64 a4)
{
  int v8; // eax
  unsigned __int64 v9; // rbx
  __int64 v10; // r13
  int v11; // esi
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r14
  unsigned int v16; // edx
  int v17; // eax
  unsigned int *v18; // r14
  unsigned int v19; // edx
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  unsigned int *v24; // [rsp+30h] [rbp-69h] BYREF
  __int128 v25; // [rsp+38h] [rbp-61h] BYREF
  __int128 v26; // [rsp+48h] [rbp-51h]
  __int128 v27; // [rsp+58h] [rbp-41h]
  __int64 v28; // [rsp+68h] [rbp-31h]
  __int128 v29; // [rsp+70h] [rbp-29h] BYREF
  __int64 v30; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+88h] [rbp-11h]
  __int64 v32; // [rsp+90h] [rbp-9h]
  __int64 v33; // [rsp+98h] [rbp-1h]
  __int128 v34; // [rsp+A0h] [rbp+7h] BYREF

  v8 = sub_1805C28A8((_DWORD)a1, a2, (unsigned int)&v34, 0, (__int64)&v24);
  v9 = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  v11 = v8;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( v8 >= 0 )
  {
    v12 = sub_1805BFE10((__int64)a1, v24, (__int64)&v30);
    v9 = v31;
    v11 = v12;
    v10 = v30;
  }
  v29 = 0uLL;
  if ( v11 >= 0 )
  {
    v13 = sub_1805C0190(a1, a2, 0, 0LL, &v29);
    v14 = 0LL;
    v11 = v13;
    if ( v13 >= 0 )
    {
      if ( a3 )
      {
        if ( v9 )
        {
          v18 = (unsigned int *)(v10 + 4 * v9 - 4);
          do
          {
            v19 = *v18;
            LODWORD(v25) = v14;
            *((_QWORD *)&v25 + 1) = v14;
            *(_QWORD *)&v26 = v14;
            *((_QWORD *)&v26 + 1) = (unsigned int)v14 | 0x100000000LL;
            *((_QWORD *)&v27 + 1) = *((_QWORD *)&v26 + 1);
            v28 = v14;
            *(_QWORD *)&v27 = -1LL;
            v34 = 0LL;
            v20 = sub_1805C0910((__int64)a1, v19, 0, (__int64)&v25, v14, &v34);
            v14 = 0LL;
            v11 = v20;
            if ( v20 >= 0 )
            {
              LODWORD(v24) = v34 + (DWORD2(v34) - (int)v34) / 2;
              HIDWORD(v24) = DWORD1(v34) + (HIDWORD(v34) - DWORD1(v34)) / 2;
              if ( sub_1800DA6B4(&v29, &v24) )
                goto LABEL_17;
            }
            --v18;
          }
          while ( --v9 );
        }
      }
      else
      {
        v15 = 0LL;
        if ( v9 )
        {
          while ( 1 )
          {
            v16 = *(_DWORD *)(v10 + 4 * v15);
            LODWORD(v25) = v14;
            *((_QWORD *)&v25 + 1) = v14;
            *(_QWORD *)&v26 = v14;
            *((_QWORD *)&v26 + 1) = (unsigned int)v14 | 0x100000000LL;
            *((_QWORD *)&v27 + 1) = *((_QWORD *)&v26 + 1);
            v28 = v14;
            *(_QWORD *)&v27 = -1LL;
            v34 = 0LL;
            v17 = sub_1805C0910((__int64)a1, v16, 0, (__int64)&v25, v14, &v34);
            v14 = 0LL;
            v11 = v17;
            if ( v17 >= 0 )
            {
              LODWORD(v24) = v34 + (DWORD2(v34) - (int)v34) / 2;
              HIDWORD(v24) = DWORD1(v34) + (HIDWORD(v34) - DWORD1(v34)) / 2;
              if ( sub_1800DA6B4(&v29, &v24) )
                break;
            }
            if ( ++v15 >= v9 )
              goto LABEL_18;
          }
LABEL_17:
          v21 = v26;
          *(_OWORD *)a4 = v25;
          v22 = v27;
          *(_OWORD *)(a4 + 16) = v21;
          *(_QWORD *)&v21 = v28;
          *(_OWORD *)(a4 + 32) = v22;
          *(_QWORD *)(a4 + 48) = v21;
        }
      }
    }
  }
LABEL_18:
  sub_1801E312C((__int64)&v30);
  return (unsigned int)v11;
}
