/*
 * XREFs of sub_1805C0910 @ 0x1805C0910
 * Callers:
 *     sub_1801711C0 @ 0x1801711C0 (sub_1801711C0.c)
 *     sub_1805BE280 @ 0x1805BE280 (sub_1805BE280.c)
 *     sub_1805BEC10 @ 0x1805BEC10 (sub_1805BEC10.c)
 *     sub_1805BEF50 @ 0x1805BEF50 (sub_1805BEF50.c)
 *     sub_1805BF770 @ 0x1805BF770 (sub_1805BF770.c)
 *     sub_1805BF9F0 @ 0x1805BF9F0 (sub_1805BF9F0.c)
 *     sub_1805C0190 @ 0x1805C0190 (sub_1805C0190.c)
 *     sub_1805C0BE0 @ 0x1805C0BE0 (sub_1805C0BE0.c)
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C1610 @ 0x1805C1610 (sub_1805C1610.c)
 *     sub_1805C19E0 @ 0x1805C19E0 (sub_1805C19E0.c)
 *     sub_1805C2680 @ 0x1805C2680 (sub_1805C2680.c)
 *     sub_1805C2C7C @ 0x1805C2C7C (sub_1805C2C7C.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C1208 @ 0x1805C1208 (sub_1805C1208.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C90C8 @ 0x1805C90C8 (sub_1805C90C8.c)
 */

__int64 __fastcall sub_1805C0910(__int64 a1, unsigned int a2, int a3, __int64 a4, __int64 a5, _OWORD *a6)
{
  __int64 v6; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdi
  _OWORD *v14; // rbx
  signed int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r11
  __int64 v18; // r8
  __int64 v19; // r10
  int v20; // edx
  int v21; // eax
  int v22; // eax
  int v23; // r8d
  int v24; // eax
  int v25; // edx
  int v26; // r8d
  int v27; // edx
  int v28; // r9d
  int v29; // r8d
  int v30; // eax
  int v31; // eax
  __int64 v33; // [rsp+30h] [rbp-50h] BYREF
  int v34; // [rsp+38h] [rbp-48h]
  unsigned __int64 v35; // [rsp+40h] [rbp-40h]
  __int64 v36; // [rsp+48h] [rbp-38h]
  __int128 v37; // [rsp+50h] [rbp-30h]
  __int128 v38; // [rsp+60h] [rbp-20h]
  __int64 v39; // [rsp+70h] [rbp-10h]
  LPVOID pv; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v41; // [rsp+D8h] [rbp+58h] BYREF

  v6 = *(_QWORD *)(a1 + 520);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v11, &stru_18065B6E0, (const wchar_t *)pv);
  v12 = 0LL;
  if ( a4 )
  {
    LODWORD(v35) = 0;
    v36 = 0LL;
    *(_QWORD *)&v37 = 0LL;
    DWORD2(v37) = 0;
    *(_OWORD *)a4 = v35;
    HIDWORD(v37) = 1;
    *(_QWORD *)&v38 = -1LL;
    *(_OWORD *)(a4 + 16) = v37;
    *((_QWORD *)&v38 + 1) = 0x100000000LL;
    v39 = 0LL;
    *(_OWORD *)(a4 + 32) = v38;
    *(_QWORD *)(a4 + 48) = 0LL;
  }
  v13 = a5;
  if ( a5 )
    *(_OWORD *)a5 = 0LL;
  v14 = a6;
  if ( a6 )
    *a6 = 0LL;
  v15 = 0;
  if ( v13 || v14 )
    v15 = *(_BYTE *)(a1 + 28) != 0 ? 0x8000FFFF : 0;
  v41 = 0LL;
  a6 = 0LL;
  a5 = 0LL;
  if ( v15 >= 0 )
  {
    v15 = sub_1805C28A8(a1, a2, (unsigned int)&v41, (unsigned int)&a6, (__int64)&a5);
    if ( v15 >= 0 )
    {
      if ( a4 )
      {
        v16 = a5;
        *(_OWORD *)a4 = *(_OWORD *)a5;
        *(_OWORD *)(a4 + 16) = *(_OWORD *)(v16 + 16);
        *(_OWORD *)(a4 + 32) = *(_OWORD *)(v16 + 32);
        *(_QWORD *)(a4 + 48) = *(_QWORD *)(v16 + 48);
      }
      sub_1805C1208(a1, &a5, a6);
      v18 = *(_QWORD *)(v17 + 84);
      v19 = v41;
      if ( v13 )
      {
        *(_OWORD *)v13 = *(_OWORD *)(v41 + 56);
        if ( a3 )
        {
          if ( a3 == 2 )
          {
            v12 = (unsigned int)(*(_DWORD *)(v13 + 8) - *(_DWORD *)v13);
            v20 = *(_DWORD *)v13 % *(_DWORD *)(a1 + 196);
            *(_DWORD *)v13 = v20;
            *(_DWORD *)(v13 + 8) = v20 + v12;
          }
        }
        else
        {
          v21 = a5;
          *(_DWORD *)v13 += a5;
          *(_DWORD *)(v13 + 8) += v21;
        }
      }
      if ( v14 )
      {
        *v14 = *(_OWORD *)(v19 + 72);
        if ( *(_DWORD *)(a1 + 24) == 1 && a3 != 2 )
        {
          v22 = *((_DWORD *)v14 + 2);
          v23 = HIDWORD(v18) - v22;
          v24 = v22 - *(_DWORD *)v14;
          *(_DWORD *)v14 = v23;
          *((_DWORD *)v14 + 2) = v23 + v24;
        }
        if ( a3 )
        {
          if ( a3 == 2 )
          {
            v25 = *(_DWORD *)(v19 + 92);
            v33 = 0LL;
            v34 = 0;
            v15 = sub_1805C90C8(v17, v25, 0, (int)a1 + 108, (__int64)&v33);
            if ( v15 < 0 )
            {
              v15 = 0;
            }
            else
            {
              v26 = *((_DWORD *)v14 + 2);
              v12 = (unsigned int)-(int)v33;
              v27 = -HIDWORD(v33);
              v28 = *(_DWORD *)v14 - v33;
              *((_DWORD *)v14 + 3) -= HIDWORD(v33);
              v29 = v12 + v26;
              *((_DWORD *)v14 + 1) += v27;
              *(_DWORD *)v14 = v28;
              *((_DWORD *)v14 + 2) = v29;
              if ( *(_DWORD *)(a1 + 24) == 1 )
              {
                v30 = v34 - v29 - v33;
                *(_DWORD *)v14 = v30;
                *((_DWORD *)v14 + 2) = v30 + v29 - v28;
              }
            }
          }
        }
        else
        {
          v12 = *(unsigned int *)(a1 + 544);
          v31 = HIDWORD(a5);
          *(_DWORD *)v14 += HIDWORD(a5);
          *((_DWORD *)v14 + 2) += v31;
          *((_DWORD *)v14 + 3) += v12;
          *((_DWORD *)v14 + 1) += v12;
        }
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v12, &stru_180658E10, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v15;
}
