/*
 * XREFs of sub_180383844 @ 0x180383844
 * Callers:
 *     sub_180381A80 @ 0x180381A80 (sub_180381A80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 */

__int64 __fastcall sub_180383844(__int64 *a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rax
  int v9; // eax
  int v10; // r8d
  unsigned int v11; // edi
  __int64 v12; // rax
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = *a1;
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v4 + 80))(a1, a2, &v15);
  v10 = v9;
  if ( v9 >= 0
    || (v10 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, _QWORD))(*a1 + 48))(a1, &v14, (unsigned int)v9),
        v10 >= 0)
    && (v11 = sub_1803770A0(a3) & v14,
        v12 = *a1,
        v14 = v11,
        v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, int *))(v12 + 144))(a1, a2, v11, &v15),
        v10 >= 0) )
  {
    *a4 = v15;
  }
  return (unsigned int)v10;
}
