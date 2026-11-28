/*
 * XREFs of sub_18059DDF0 @ 0x18059DDF0
 * Callers:
 *     sub_18059D4F0 @ 0x18059D4F0 (sub_18059D4F0.c)
 *     sub_18059DB90 @ 0x18059DB90 (sub_18059DB90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059DDF0(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A6B30, 0LL, 3u, &stru_180626690, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 80LL))(
           ppv,
           100LL,
           0LL,
           *(_QWORD *)(a1 + 40),
           0LL,
           0LL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_180626690, a2);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
