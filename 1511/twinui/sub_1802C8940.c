/*
 * XREFs of sub_1802C8940 @ 0x1802C8940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C8940(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 72) )
  {
    v5 = 0LL;
    sub_1800CA7D0(&v5);
    if ( (*(int (__fastcall **)(__int64, __int128 *, _DWORD *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &xmmword_1805F4860,
           dword_1805F4840,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *(unsigned int *)(a1 + 72));
    *(_DWORD *)(a1 + 72) = 0;
    sub_1800CA7D0(&v5);
  }
  if ( *(_DWORD *)(a1 + 76) )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F4880,
           &stru_1805F4890,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *(unsigned int *)(a1 + 76));
    *(_DWORD *)(a1 + 76) = 0;
    sub_180008184(&v5);
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 160));
  sub_1800CA7D0((__int64 *)(a1 + 168));
  return 0LL;
}
