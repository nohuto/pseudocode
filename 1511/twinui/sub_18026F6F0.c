/*
 * XREFs of sub_18026F6F0 @ 0x18026F6F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18026F6F0(__int64 a1, unsigned int a2, void *a3, _DWORD *a4)
{
  unsigned __int64 v5; // rbp
  int v8; // eax
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  int v11; // esi
  __int64 i; // rbp
  __int64 v13; // rdi
  unsigned __int64 j; // rdi
  __int64 v15; // r14
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]

  v5 = a2;
  memset(a3, 0, 8LL * a2);
  *a4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = sub_18051ECDC(&v17, (unsigned int)v5);
  v9 = v18;
  v10 = v17;
  v11 = v8;
  if ( v8 >= 0 )
    v9 = v5;
  v18 = v9;
  if ( v8 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 56) + 72LL))(
            *(_QWORD *)(a1 + 56),
            (unsigned int)v5,
            v17,
            a4);
    if ( v11 >= 0 )
    {
      if ( *a4 > (unsigned int)v5 )
      {
        v11 = -2147024774;
      }
      else
      {
        v11 = 0;
        for ( i = 0LL; (unsigned int)i < *a4; i = (unsigned int)(i + 1) )
        {
          v13 = *(_QWORD *)(v10 + 8 * i);
          *((_QWORD *)a3 + i) = v13;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
  }
  for ( j = 0LL; j < v9; ++j )
  {
    v15 = *(_QWORD *)(v10 + 8 * j);
    if ( v15 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 16LL))(*(_QWORD *)(v10 + 8 * j));
  }
  sub_1801E312C((__int64)&v17);
  sub_1801E312C((__int64)&v17);
  return (unsigned int)v11;
}
