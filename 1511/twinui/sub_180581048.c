/*
 * XREFs of sub_180581048 @ 0x180581048
 * Callers:
 *     sub_180209CAC @ 0x180209CAC (sub_180209CAC.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180580F24 @ 0x180580F24 (sub_180580F24.c)
 */

__int64 __fastcall sub_180581048(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v5; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF

  *a1 = 0LL;
  v5 = 0;
  combase_90(&v5);
  ppv = 0LL;
  if ( v5 )
  {
    sub_180008184((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_1806D8138, 0LL, 3u, &stru_1806D9560, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  }
  else
  {
    sub_180008184((__int64 *)&ppv);
    v2 = sub_180580F24(v3, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
