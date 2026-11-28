/*
 * XREFs of sub_1802FB050 @ 0x1802FB050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F67BC @ 0x1802F67BC (sub_1802F67BC.c)
 *     sub_1802FB11C @ 0x1802FB11C (sub_1802FB11C.c)
 */

__int64 __fastcall sub_1802FB050(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 7;
  sub_1802F67BC(v12);
  v8 = v12[0];
  if ( v12[0] )
    *(_QWORD *)(v12[0] + 8) = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  sub_180008184(&v13);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(
          v8,
          a3,
          a2,
          &unk_1806B79B8,
          &v13);
  if ( v10 >= 0 )
    v10 = sub_1802FB11C(v9, v13, a4);
  sub_180008184(&v13);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v10;
}
