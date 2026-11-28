/*
 * XREFs of sub_180221964 @ 0x180221964
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 */

__int64 __fastcall sub_180221964(__int64 a1, unsigned int a2)
{
  int v2; // ebp
  unsigned int v3; // esi
  int v5; // ebx
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( ((a2 - 3) & 0xFFFFFFFD) == 0 )
  {
    v3 = 1;
    v2 = 1;
  }
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1806A6A18, 0LL, 3u, &stru_1806AB768, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v3, *(_QWORD *)(a1 + 336));
    if ( v5 >= 0 )
      v5 = sub_18022178C(a1, (__int64)ppv, v2);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
