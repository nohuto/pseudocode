/*
 * XREFs of sub_18046D3B8 @ 0x18046D3B8
 * Callers:
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_180468508 @ 0x180468508 (sub_180468508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046D3B8(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rsi
  int v7; // [rsp+30h] [rbp-38h]
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  v8[1] = -2LL;
  if ( *(_QWORD *)(a1 + 704) )
  {
    v8[0] = 0LL;
    v4 = sub_18032A1DC(v8, a2, a3, 0, 1, 0, v7, (__int64)&v9);
    if ( v4 >= 0 )
    {
      sub_180468508(&v10, &v9);
      v5 = v10;
      if ( v10 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 176LL))(a2, v10);
      else
        v4 = -2147024882;
      if ( v5 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    sub_1801F49F0(v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
