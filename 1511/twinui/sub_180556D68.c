/*
 * XREFs of sub_180556D68 @ 0x180556D68
 * Callers:
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 */

__int64 __fastcall sub_180556D68(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ecx
  int v5; // esi
  __int64 v6; // r8
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A97B0,
         &unk_1806CA580,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_180556A84(v4, v8, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
