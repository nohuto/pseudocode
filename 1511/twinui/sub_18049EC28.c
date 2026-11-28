/*
 * XREFs of sub_18049EC28 @ 0x18049EC28
 * Callers:
 *     sub_18049E750 @ 0x18049E750 (sub_18049E750.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049EC28(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID v7; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v10; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 144) )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 144))(
                           *(_QWORD *)(a1 + 144),
                           a2,
                           a3);
  ppv = 0LL;
  sub_1800CE624((__int64 *)&ppv);
  v6 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 1LL, 4294967294LL);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      if ( *(LPVOID *)(a1 + 144) != ppv )
      {
        v10 = ppv;
        sub_180007414(&v10);
        v10 = *(LPVOID *)(a1 + 144);
        *(_QWORD *)(a1 + 144) = v7;
        sub_1800CE624((__int64 *)&v10);
      }
    }
  }
  sub_1800CE624((__int64 *)&ppv);
  if ( v6 >= 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 144))(
                           *(_QWORD *)(a1 + 144),
                           a2,
                           a3);
  return (unsigned int)v6;
}
