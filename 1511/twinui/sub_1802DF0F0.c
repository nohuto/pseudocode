/*
 * XREFs of sub_1802DF0F0 @ 0x1802DF0F0
 * Callers:
 *     sub_1802DCF80 @ 0x1802DCF80 (sub_1802DCF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DF0F0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // r14d
  HRESULT v5; // ebx
  __int64 v6; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 360LL))(*(_QWORD *)(a1 + 208));
  if ( v4 == -1 )
  {
    return (unsigned int)-2147023728;
  }
  else
  {
    ppv = 0LL;
    sub_18012B434((volatile signed __int32 **)&ppv);
    v5 = CoCreateInstance(&stru_1806A6C08, 0LL, 3u, &stru_1805EEB80, &ppv);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = *(_QWORD *)(a1 + 192);
      sub_180008184(&v9);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v4, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v9);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F928, a2);
      }
      sub_180008184(&v9);
    }
    sub_18012B434((volatile signed __int32 **)&ppv);
  }
  return (unsigned int)v5;
}
