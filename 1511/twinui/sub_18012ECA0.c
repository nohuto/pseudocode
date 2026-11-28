/*
 * XREFs of sub_18012ECA0 @ 0x18012ECA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180044BF0 @ 0x180044BF0 (sub_180044BF0.c)
 *     sub_18012EE10 @ 0x18012EE10 (sub_18012EE10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012ECA0(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebp
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rbp
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rbx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_180613268, 0LL, 1u, &stru_180613278, &ppv);
  if ( v3 >= 0 )
  {
    sub_18012EE10(&v10);
    v4 = v10;
    if ( v10 )
      v5 = v10 + 6;
    else
      v5 = 0LL;
    v3 = (*(__int64 (__fastcall **)(LPVOID, volatile signed __int32 *))(*(_QWORD *)ppv + 40LL))(ppv, v5);
    if ( v3 >= 0 )
    {
      v6 = ppv;
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
        v6 = ppv;
      }
      *a2 = v6;
    }
    if ( v4 )
    {
      v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
      if ( v7 == sub_180044BF0 )
        sub_180044BF0(v4);
      else
        v7(v4);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
