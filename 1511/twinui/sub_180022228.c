/*
 * XREFs of sub_180022228 @ 0x180022228
 * Callers:
 *     sub_180021D94 @ 0x180021D94 (sub_180021D94.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180021860 @ 0x180021860 (sub_180021860.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180022228(__int64 a1, __int64 a2)
{
  char v2; // si
  __int64 v4; // rdx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v2 = 0;
  LOBYTE(v6) = 0;
  v8 = 0LL;
  sub_180008184(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &unk_1805F0D20, &v8) >= 0
    && (*(int (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v8 + 48LL))(v8, &dwProcessId) >= 0 )
  {
    sub_180021860(dwProcessId, v4, &v6);
    v2 = v6;
  }
  sub_180008184(&v8);
  return v2;
}
