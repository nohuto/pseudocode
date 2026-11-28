/*
 * XREFs of sub_1805B5A10 @ 0x1805B5A10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803210AC @ 0x1803210AC (sub_1803210AC.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805B5A10(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  int v6; // esi
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdx
  _DWORD *v10; // rdx
  int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+4Ch] [rbp-24h]
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]
  __int64 v21; // [rsp+60h] [rbp-10h]

  v6 = 0;
  v7 = 0LL;
  if ( a2 )
  {
    while ( v6 >= 0 )
    {
      v17 = -1;
      v18 = -1;
      v12 = 0;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0;
      v19 = 0;
      v21 = 0LL;
      v8 = *(_QWORD *)(a1 + 128);
      v16 = 1;
      v20 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
             v8,
             (unsigned int)*a3,
             1LL,
             &v12,
             0LL,
             0LL);
      if ( v6 >= 0 && sub_1803210AC((__int64)&v12, (__int64)a3) )
      {
        v6 = 0;
        v9 = *(_QWORD *)(a1 + 544);
        if ( v9 != *(_QWORD *)(a1 + 560) || (v6 = sub_1805C9B7C(a1 + 536, v9 + 1), v6 >= 0) )
        {
          v10 = (_DWORD *)(*(_QWORD *)(a1 + 536) + 4 * (*(_QWORD *)(a1 + 544))++);
          if ( v10 )
            *v10 = *a3;
        }
      }
      ++v7;
      a3 += 14;
      if ( v7 >= a2 )
      {
        if ( v6 < 0 )
          return (unsigned int)v6;
        goto LABEL_11;
      }
    }
  }
  else
  {
LABEL_11:
    if ( *(_QWORD *)(a1 + 544) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 72LL))(*(_QWORD *)(a1 + 72));
  }
  return (unsigned int)v6;
}
