/*
 * XREFs of sub_1800D977C @ 0x1800D977C
 * Callers:
 *     sub_1800D9C60 @ 0x1800D9C60 (sub_1800D9C60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D977C(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rbp
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a1 + 184;
  if ( !*(_DWORD *)(a1 + 184) )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v2 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F1D78,
           &unk_1805F1D88,
           &v7);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a1 + 104, v3);
    sub_180008184(&v7);
  }
  return (unsigned int)v2;
}
