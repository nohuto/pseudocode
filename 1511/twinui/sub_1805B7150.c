/*
 * XREFs of sub_1805B7150 @ 0x1805B7150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 *     sub_1805BA1D8 @ 0x1805BA1D8 (sub_1805BA1D8.c)
 *     sub_1805BAB54 @ 0x1805BAB54 (sub_1805BAB54.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 */

__int64 __fastcall sub_1805B7150(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  _DWORD *v5; // r13
  int v6; // esi
  __int64 v7; // rdx
  _DWORD *v8; // r14
  __int64 v9; // rdi
  _DWORD *v10; // r12
  IMalloc_vtbl *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r14
  __int128 v15; // [rsp+30h] [rbp-49h]
  __int64 v16; // [rsp+40h] [rbp-39h]
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-29h]
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  int v21; // [rsp+68h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+84h] [rbp+Bh]
  int v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+8Ch] [rbp+13h]
  int v28; // [rsp+90h] [rbp+17h]
  int v29; // [rsp+94h] [rbp+1Bh]
  __int64 v30; // [rsp+98h] [rbp+1Fh]
  char v31; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 v32; // [rsp+F8h] [rbp+7Fh]

  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v4 = sub_1805BA1D8(a1 - 16, a2, a3, &pv);
  v5 = pv;
  v6 = v4;
  if ( v4 >= 0 && v18 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 456LL))(*(_QWORD *)(a1 + 128), 0LL);
    (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 64) + 64LL))(
      *(_QWORD *)(a1 + 64),
      1LL,
      4LL,
      &v31);
    v32 = 0LL;
    v8 = v5 + 6;
    do
    {
      if ( v6 < 0 )
        break;
      v9 = *(_QWORD *)(a1 + 128);
      v10 = v8 - 6;
      v21 = 0;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0;
      v26 = -1;
      v27 = -1;
      v28 = 0;
      v30 = 0LL;
      v25 = 1;
      v29 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
             v9,
             (unsigned int)*(v8 - 6),
             0LL,
             &v21,
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 640LL))(
          *(_QWORD *)(a1 + 128),
          (unsigned int)*v10);
        if ( v25 == v8[1] && v24 != *v8 && v22 == *((_QWORD *)v8 - 2) && v23 == *((_QWORD *)v8 - 1) )
        {
          sub_1805BAB54(a1 - 16, (unsigned int)*v10);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 536LL))(
                 *(_QWORD *)(a1 + 128),
                 (unsigned int)*v10);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 128) + 528LL))(
                   *(_QWORD *)(a1 + 128),
                   v8 - 6);
            if ( v6 >= 0 )
            {
              v7 = v22;
              if ( v22 != *((_QWORD *)v8 - 2) || v23 != *((_QWORD *)v8 - 1) )
              {
                *((_QWORD *)&v15 + 1) = v22;
                v6 = 0;
                v12 = *(_QWORD *)(a1 + 576);
                LODWORD(v15) = *v10;
                v16 = *((_QWORD *)v8 - 2);
                if ( v12 != *(_QWORD *)(a1 + 592) || (v6 = sub_18052A270(a1 + 568, v12 + 1, v11), v6 >= 0) )
                {
                  ++*(_QWORD *)(a1 + 576);
                  v7 = *(_QWORD *)(a1 + 568) + 8 * (3LL * *(_QWORD *)(a1 + 576) - 3);
                  if ( v7 )
                  {
                    *(_OWORD *)v7 = v15;
                    *(_QWORD *)(v7 + 16) = v16;
                  }
                }
              }
            }
          }
        }
      }
      v8 += 14;
      ++v32;
    }
    while ( v32 < v18 );
    v5 = pv;
    v13 = a1 - 16;
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 128) + 456LL))(*(_QWORD *)(a1 + 128), v7);
    if ( v6 >= 0 )
      v6 = sub_1805BAD80(v13, 0LL);
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), &v31);
    sub_1805BCBB8(v13, 3LL, 0LL);
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v6;
}
