/*
 * XREFs of sub_1802EAD90 @ 0x1802EAD90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EBC9C @ 0x1802EBC9C (sub_1802EBC9C.c)
 */

__int64 __fastcall sub_1802EAD90(__int64 a1)
{
  int v1; // edi
  __int64 v3; // r14
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  v1 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
    {
      if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 80LL))(*(_QWORD *)(a1 + 40)) )
      {
        pv = 0LL;
        v6 = 0LL;
        v7 = 0LL;
        v8 = 0LL;
        v1 = sub_1802EBC9C(a1, &pv);
        if ( v1 >= 0 )
        {
          v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**(_QWORD **)(a1 + 48) + 24LL))(
                 *(_QWORD *)(a1 + 48),
                 v6,
                 pv);
          if ( v1 >= 0 )
            v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), v6);
        }
        if ( pv )
          CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v1;
}
