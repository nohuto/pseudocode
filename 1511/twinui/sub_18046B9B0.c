/*
 * XREFs of sub_18046B9B0 @ 0x18046B9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468ADC @ 0x180468ADC (sub_180468ADC.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046B9B0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdx
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (int)sub_18046E908(a1 - 528, 0LL, &v9) >= 0 )
  {
    v3 = v9;
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v7);
    if ( v2 >= 0 )
    {
      v4 = 0;
      do
      {
        if ( v4 >= v7 )
          break;
        v8 = 0LL;
        sub_180008184(&v8);
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v4, &v8);
        if ( v2 >= 0 )
          v2 = sub_180468ADC(a1 - 504, v5);
        sub_180008184(&v8);
        ++v4;
      }
      while ( v2 >= 0 );
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v2;
}
