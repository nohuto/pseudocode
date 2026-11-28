/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x180379450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x180378194 (-_Ffmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180378230 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        unsigned __int16 a5,
        double a6)
{
  __int64 v6; // rbx
  int v7; // r15d
  int v10; // r9d
  double v11; // xmm6_8
  int v12; // ebp
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rsi
  __int64 v15; // rbx
  char v16; // al
  const char *v17; // rax
  int v18; // eax
  int v20[4]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-D8h] BYREF
  char Buffer[112]; // [rsp+70h] [rbp-C8h] BYREF

  v6 = *(_QWORD *)(a4 + 32);
  v7 = a1;
  if ( v6 <= 0 && (*(_DWORD *)(a4 + 24) & 0x2000) == 0 )
    v6 = 6LL;
  v10 = *(_DWORD *)(a4 + 24);
  v11 = a6;
  v12 = v6;
  if ( v6 > 36 )
    v12 = 36;
  v13 = 0LL;
  v14 = 0LL;
  v15 = v6 - v12;
  if ( (v10 & 0x3000) == 0x2000 && a6 * 0.5 != a6 )
  {
    if ( a6 >= 0.0 )
    {
      v16 = 0;
    }
    else
    {
      v16 = 1;
      *(_QWORD *)&v11 = *(_QWORD *)&a6 ^ _xmm;
    }
    while ( v11 >= 1.0e35 && v13 < 0x1388 )
    {
      v11 = v11 / 1.0e10;
      v13 += 10LL;
    }
    if ( v11 > 0.0 && v15 >= 10 )
    {
      do
      {
        if ( v11 > 1.0e-35 )
          break;
        if ( v14 >= 0x1388 )
          break;
        v15 -= 10LL;
        v11 = v11 * 1.0e10;
        v14 += 10LL;
      }
      while ( v15 >= 10 );
    }
    if ( v16 )
      *(_QWORD *)&v11 ^= _xmm;
  }
  *(_OWORD *)v20 = *a3;
  v17 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(a1, v21, 0, v10);
  v18 = sprintf_s(Buffer, 0x6CuLL, v17, (unsigned int)v12, v11);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    v7,
    a2,
    (__int128 *)v20,
    a4,
    a5,
    Buffer,
    v13,
    v14,
    v15,
    v18);
  return a2;
}
