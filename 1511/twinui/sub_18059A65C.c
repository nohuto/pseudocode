/*
 * XREFs of sub_18059A65C @ 0x18059A65C
 * Callers:
 *     sub_18059A580 @ 0x18059A580 (sub_18059A580.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059A65C(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF
  __int64 v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  v9 = a3;
  v10 = 0LL;
  v4 = *a2;
  v5 = -1;
  sub_180008184(&v10);
  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &unk_1805F0D30, &v10) >= 0 )
  {
    v8 = 0LL;
    v6 = v10;
    sub_1800CA7D0(&v8);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, *a1, &v9);
      v5 = ((_DWORD)v9 != 0) - 1;
    }
    sub_1800CA7D0(&v8);
  }
  sub_180008184(&v10);
  return v5;
}
