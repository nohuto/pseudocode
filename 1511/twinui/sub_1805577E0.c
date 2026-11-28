/*
 * XREFs of sub_1805577E0 @ 0x1805577E0
 * Callers:
 *     sub_180557878 @ 0x180557878 (sub_180557878.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805569C0 @ 0x1805569C0 (sub_1805569C0.c)
 */

_BOOL8 __fastcall sub_1805577E0(__int64 a1)
{
  BOOL v1; // esi
  int v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A97B0,
         &unk_1806CA580,
         &v4) >= 0 )
  {
    if ( (int)sub_1805569C0(v4, &v3) >= 0 )
      v1 = v3 != 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
