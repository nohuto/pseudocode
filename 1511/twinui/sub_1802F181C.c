/*
 * XREFs of sub_1802F181C @ 0x1802F181C
 * Callers:
 *     sub_1802F1C9C @ 0x1802F1C9C (sub_1802F1C9C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 */

__int64 __fastcall sub_1802F181C(__int64 *a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6, _BYTE *a7)
{
  _QWORD *v7; // rsi
  _BYTE *v9; // r14
  __int64 v12; // rax
  int v13; // ebx

  v7 = a6;
  a6 = 0LL;
  v9 = a7;
  *v7 = 0LL;
  v12 = *a1;
  *v9 = 0;
  v13 = (*(__int64 (__fastcall **)(__int64 *, void *, const IID *, _QWORD **))(v12 + 72))(
          a1,
          &unk_1806A6460,
          &stru_180612478,
          &a6);
  if ( v13 >= 0 )
    v13 = sub_1802F18F8((_DWORD)a6, a2, a3, a4, a5, (__int64)v7, (__int64)v9);
  sub_180008184((__int64 *)&a6);
  return (unsigned int)v13;
}
