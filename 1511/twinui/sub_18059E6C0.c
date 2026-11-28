/*
 * XREFs of sub_18059E6C0 @ 0x18059E6C0
 * Callers:
 *     sub_18059E0AC @ 0x18059E0AC (sub_18059E0AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059E6C0(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rax
  bool v7; // zf

  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, 1LL, a1 + 48);
  (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 24LL))(a2, 0LL, a1 + 64);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  v5 = 0LL;
  *(_DWORD *)(a1 + 16) = v4;
  if ( v4 == 7 )
    v6 = 0LL;
  else
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
  v7 = *(_DWORD *)(a1 + 16) == 1;
  *(_QWORD *)(a1 + 32) = v6;
  if ( !v7 )
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
  *(_QWORD *)(a1 + 40) = v5;
  sub_180008184((__int64 *)(a1 + 24));
  (*(void (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a2 + 48LL))(a2, &unk_1805F0E38, a1 + 24);
  return 0LL;
}
