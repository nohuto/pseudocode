/*
 * XREFs of sub_18036EEDC @ 0x18036EEDC
 * Callers:
 *     sub_18036EDF0 @ 0x18036EDF0 (sub_18036EDF0.c)
 *     sub_18036EE50 @ 0x18036EE50 (sub_18036EE50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036FBE8 @ 0x18036FBE8 (sub_18036FBE8.c)
 *     sub_180370680 @ 0x180370680 (sub_180370680.c)
 *     sub_1803746B0 @ 0x1803746B0 (sub_1803746B0.c)
 */

__int64 __fastcall sub_18036EEDC(_QWORD *a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  __int64 v6; // r12
  int i; // edi
  __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // eax
  int v11; // ecx
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 result; // rax
  _QWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF

  v15[0] = *a4;
  v6 = a3;
  for ( i = 64; i <= 0x40000; i *= 2 )
  {
    if ( (i & a2) != 0 )
    {
      v8 = a1[14];
      v9 = v6 + v8 + (unsigned int)sub_180370680(a1, (unsigned int)i, a2);
      v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 232LL))(a1, (unsigned int)i);
      v12 = v10;
      if ( i == 64
        || i == 128
        || i == 256
        || i == 512
        || i == 2048
        || i == 4096
        || i == 0x2000
        || i == 0x4000
        || i == 0x10000 )
      {
        if ( v10 )
        {
          do
          {
            v13 = v12;
            if ( v12 > 0x1000 )
              v13 = 4096LL;
            v12 -= v13;
            if ( (unsigned int)v13 > 0x190 )
              v13 = 400LL;
            sub_1803746B0(v15, v9, v13);
            v9 += 4096LL;
          }
          while ( v12 );
        }
      }
      else
      {
        sub_18036FBE8(v11, v9, v10, v10, (__int64)v15);
      }
    }
  }
  result = v15[0];
  *a4 = v15[0];
  return result;
}
