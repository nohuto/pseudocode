/*
 * XREFs of sub_1805BC628 @ 0x1805BC628
 * Callers:
 *     sub_1805B2A18 @ 0x1805B2A18 (sub_1805B2A18.c)
 *     sub_1805B64D0 @ 0x1805B64D0 (sub_1805B64D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 *     sub_1805B0DB0 @ 0x1805B0DB0 (sub_1805B0DB0.c)
 *     sub_1805BC308 @ 0x1805BC308 (sub_1805BC308.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 *     sub_1805C620C @ 0x1805C620C (sub_1805C620C.c)
 */

__int64 __fastcall sub_1805BC628(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdi
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // eax
  int v9; // r12d
  __int64 v10; // r8
  char v11; // al
  _DWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned int v16; // [rsp+50h] [rbp-69h] BYREF
  __int64 v17; // [rsp+58h] [rbp-61h] BYREF
  __int64 v18; // [rsp+60h] [rbp-59h] BYREF
  __int64 v19; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-49h] BYREF
  int v21; // [rsp+78h] [rbp-41h] BYREF
  __int64 v22; // [rsp+80h] [rbp-39h]
  __int64 v23; // [rsp+88h] [rbp-31h]
  int v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+94h] [rbp-25h]
  int v26; // [rsp+98h] [rbp-21h]
  int v27; // [rsp+9Ch] [rbp-1Dh]
  int v28; // [rsp+A0h] [rbp-19h]
  int v29; // [rsp+A4h] [rbp-15h]
  __int64 v30; // [rsp+A8h] [rbp-11h]
  _QWORD v31[2]; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v32[2]; // [rsp+C0h] [rbp+7h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = v4;
  v16 = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 600LL))(v5);
  v7 = *(_QWORD *)(a1 + 144);
  v21 = 0;
  v26 = -1;
  v27 = -1;
  v22 = 0LL;
  v25 = 1;
  v29 = 1;
  v23 = 0LL;
  v24 = 0;
  v28 = 0;
  v30 = 0LL;
  v32[0] = 0LL;
  v32[1] = 0LL;
  v31[0] = 0LL;
  v31[1] = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(
    v7,
    v6,
    1LL,
    &v21,
    0LL,
    0LL);
  if ( *(_DWORD *)(a1 + 272) != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD *, _QWORD))(**(_QWORD **)(a1 + 144) + 32LL))(
      *(_QWORD *)(a1 + 144),
      v6,
      1LL,
      0LL,
      v32,
      0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 144) + 32LL))(
      *(_QWORD *)(a1 + 144),
      v6,
      2LL,
      0LL,
      0LL,
      v31);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 144) + 128LL))(
         *(_QWORD *)(a1 + 144),
         v6,
         &v20);
  v19 = 0LL;
  v9 = v8;
  if ( v8 >= 0 )
  {
    sub_180008184(&v19);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v19);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 64LL))(
        *(_QWORD *)(a1 + 80),
        1LL,
        0LL,
        &v17);
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD *, _QWORD *, int, __int64))(**(_QWORD **)(a1 + 80) + 256LL))(
             *(_QWORD *)(a1 + 80),
             v6,
             v20,
             v22,
             v23,
             v32,
             v31,
             v24,
             v19);
      if ( v9 >= 0 )
      {
        LOBYTE(v10) = (int)sub_1802EE0D8((__int64 *)(a1 + 224), (__int64)&v16) >= 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 80) + 840LL))(
          *(_QWORD *)(a1 + 80),
          v6,
          v10);
      }
      (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 72LL))(*(_QWORD *)(a1 + 80), &v17);
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        if ( (int)sub_1805B0DB0(&v19, &v18) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 80LL))(v18, &v16);
          if ( v9 >= 0 )
          {
            v11 = v16;
            if ( (v16 & 2) != 0 )
            {
              if ( (v16 & 8) != 0 )
              {
                LODWORD(v17) = v6;
                if ( (int)sub_1803245B4(a1 + 416) >= 0 )
                {
                  v12 = (_DWORD *)sub_1805A0B18(*(_QWORD *)(a1 + 432), *(_DWORD *)(a1 + 420), &v17);
                  if ( *v12 == 1 )
                  {
                    *v12 = 2;
                    ++*(_DWORD *)(a1 + 424);
                    --*(_DWORD *)(a1 + 416);
                  }
                }
              }
              sub_1805BC308(a1, v6);
              v11 = v16;
            }
            v13 = *(_QWORD *)(a1 + 80);
            if ( v13 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 648LL))(*(_QWORD *)(a1 + 80), v6);
              v11 = v16;
            }
            if ( (v11 & 8) != 0 )
            {
              v14 = *(_QWORD *)(a1 + 80);
              if ( v14 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 848LL))(*(_QWORD *)(a1 + 80));
                v11 = v16;
              }
            }
            v17 = 0LL;
            if ( (v11 & 0x78) != 0 )
              (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 168LL))(v18, &v17);
            sub_1805C620C(a1 + 352, v6, &v17);
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 152LL))(v18, &v17);
            sub_1805C620C(a1 + 384, v6, &v17);
          }
          sub_1805BCBB8(a1, 3LL, 0LL);
        }
        sub_180008184(&v18);
      }
    }
  }
  sub_180008184(&v19);
  return (unsigned int)v9;
}
