/*
 * XREFs of sub_18052CCE4 @ 0x18052CCE4
 * Callers:
 *     sub_18052BA50 @ 0x18052BA50 (sub_18052BA50.c)
 *     sub_18052C830 @ 0x18052C830 (sub_18052C830.c)
 *     sub_18052CDE4 @ 0x18052CDE4 (sub_18052CDE4.c)
 *     sub_18052D3D0 @ 0x18052D3D0 (sub_18052D3D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052CCE4(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  int v7; // esi
  unsigned int v8; // ebp
  __int64 v9; // rdi
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 120);
  v7 = -2147467259;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v11);
    v8 = 0;
    do
    {
      if ( v8 >= v11 )
        break;
      v12 = 0LL;
      v9 = *(_QWORD *)(a1 + 120);
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 32LL))(
             v9,
             v8,
             &unk_180626068,
             &v12) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 80LL))(v12) == a2 )
      {
        v7 = 0;
        if ( a3 )
        {
          sub_180007414(&v12);
          *a3 = v12;
        }
      }
      sub_180008184(&v12);
      ++v8;
    }
    while ( v7 < 0 );
  }
  return (unsigned int)v7;
}
