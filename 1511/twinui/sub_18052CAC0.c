/*
 * XREFs of sub_18052CAC0 @ 0x18052CAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CDE4 @ 0x18052CDE4 (sub_18052CDE4.c)
 *     sub_18052D000 @ 0x18052D000 (sub_18052D000.c)
 *     sub_18052D3D0 @ 0x18052D3D0 (sub_18052D3D0.c)
 */

__int64 __fastcall sub_18052CAC0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int i; // r15d
  int v8; // eax
  __int64 *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v12; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v12 = *(volatile signed __int32 **)(a1 + 120);
    sub_180007414(&v12);
    sub_180088B08((__int64 *)v10, (__int64 *)&v12, (__int64 *)&unk_1806D55C8, a3);
    sub_180127748(&v12);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v11);
    for ( i = 0; i < v11; ++i )
    {
      v12 = 0LL;
      sub_180008184((__int64 *)&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 32LL))(
             a2,
             i,
             &unk_180626068,
             &v12) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 88LL))(v12);
        if ( v8 )
        {
          if ( v8 == 1 )
            sub_18052D3D0(a1 - 16, v12, a3);
        }
        else
        {
          sub_18052CDE4(a1 - 16, v12, a3);
        }
      }
      sub_180008184((__int64 *)&v12);
    }
    sub_18052D000(a1 - 16);
    sub_180088A04(v10);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
