/*
 * XREFs of sub_18037EA40 @ 0x18037EA40
 * Callers:
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037CD44 @ 0x18037CD44 (sub_18037CD44.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037EA40(__int64 a1, unsigned int a2, __int64 *a3, __int16 a4)
{
  __int64 v6; // rdi
  int v8; // esi
  __int64 v9; // rdx
  _QWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = *(_QWORD *)(a1 + 56);
  v6 = a2;
  sub_180007414(&v12);
  sub_180379600(v11, &v12);
  v8 = 0;
  if ( (_DWORD)v6 )
  {
    do
    {
      v12 = 0LL;
      sub_180008184(&v12);
      v8 = sub_18037FFF0(*(_QWORD *)(a1 + 72), *a3, &v12);
      if ( v8 >= 0 )
      {
        v9 = *a3;
        v13 = 0;
        v8 = sub_18037CD44(a1, v9, v12, a4 | 0x102u, &v13);
        sub_1803799EC(v11, v12);
      }
      sub_180008184(&v12);
      ++a3;
      --v6;
    }
    while ( v6 );
  }
  if ( v11[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
  return (unsigned int)v8;
}
