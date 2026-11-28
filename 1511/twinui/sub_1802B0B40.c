/*
 * XREFs of sub_1802B0B40 @ 0x1802B0B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B0B40(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // esi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  sub_1800CA7D0(&v7);
  if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v7) >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 80);
    if ( v4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v4);
    v5 = *(_DWORD *)(a1 + 84);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v5);
  }
  sub_1800CA7D0(&v7);
  return 0LL;
}
