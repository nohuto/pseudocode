/*
 * XREFs of sub_1805BA1D8 @ 0x1805BA1D8
 * Callers:
 *     sub_1805B7150 @ 0x1805B7150 (sub_1805B7150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1803210AC @ 0x1803210AC (sub_1803210AC.c)
 */

__int64 __fastcall sub_1805BA1D8(__int64 a1, unsigned __int64 a2, unsigned int *a3, _QWORD *a4)
{
  int v8; // ebx
  unsigned __int64 i; // r15
  __int64 v10; // rdi
  int v11; // eax
  IMalloc_vtbl *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+4Ch] [rbp-24h]
  int v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+54h] [rbp-1Ch]
  int v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+5Ch] [rbp-14h]
  __int64 v25; // [rsp+60h] [rbp-10h]

  v8 = 0;
  for ( i = 0LL; i < a2; a3 += 14 )
  {
    if ( v8 < 0 )
      break;
    v21 = -1;
    v22 = -1;
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    v23 = 0;
    v25 = 0LL;
    v10 = *(_QWORD *)(a1 + 144);
    v20 = 1;
    v24 = 1;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
            v10,
            *a3,
            0LL,
            &v16,
            0LL,
            0LL);
    v8 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -2147319765 )
        v8 = 0;
    }
    else if ( sub_1803210AC((__int64)a3, (__int64)&v16) || *a3 == *(_DWORD *)(a1 + 276) )
    {
      v13 = a4[1];
      if ( v13 != a4[3] || (int)sub_1802EB948((__int64)a4, v13 + 1, v12) >= 0 )
      {
        ++a4[1];
        v14 = 56LL * a4[1] + *a4 - 56LL;
        if ( v14 )
        {
          *(_OWORD *)v14 = *(_OWORD *)a3;
          *(_OWORD *)(v14 + 16) = *((_OWORD *)a3 + 1);
          *(_OWORD *)(v14 + 32) = *((_OWORD *)a3 + 2);
          *(_QWORD *)(v14 + 48) = *((_QWORD *)a3 + 6);
        }
      }
    }
    ++i;
  }
  return (unsigned int)v8;
}
