/*
 * XREFs of sub_180436650 @ 0x180436650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_180434668 @ 0x180434668 (sub_180434668.c)
 *     sub_180437588 @ 0x180437588 (sub_180437588.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180436650(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebx
  volatile signed __int32 **v6; // rax
  PCWSTR v7; // rsi
  _QWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v9[1] = -2LL;
  if ( a3 )
  {
    if ( a3 == 1 )
      return 0;
    else
      return (unsigned int)-2147467259;
  }
  else if ( *(_QWORD *)(a1 + 240) )
  {
    v11 = 0LL;
    v9[2] = v9;
    v6 = (volatile signed __int32 **)sub_180034DFC(v9, (_QWORD *)(a1 + 240));
    v5 = sub_18042DE90(v6, &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, VARIANT *))(**(_QWORD **)(a1 + 216) + 136LL))(
             *(_QWORD *)(a1 + 216),
             a2,
             &xmmword_1806B32F0,
             &varIn);
      if ( v5 >= 0 )
      {
        v7 = VariantToStringWithDefault(&varIn, 0LL);
        if ( v7 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v11 + 48LL))(v11, v7);
          if ( v5 >= 0 && sub_180434668(a1 - 32) )
            v5 = sub_180437588(a1 - 32, v7);
        }
        else
        {
          v5 = -2147024809;
        }
        VariantClear(&varIn);
      }
    }
    sub_180008184(&v11);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v5;
}
