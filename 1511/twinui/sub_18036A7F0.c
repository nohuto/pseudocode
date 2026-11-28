/*
 * XREFs of sub_18036A7F0 @ 0x18036A7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180367DA4 @ 0x180367DA4 (sub_180367DA4.c)
 */

__int64 __fastcall sub_18036A7F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  v3 = *(_QWORD *)(a1 + 80);
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  else
  {
    v6 = sub_180367DA4(v3, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
