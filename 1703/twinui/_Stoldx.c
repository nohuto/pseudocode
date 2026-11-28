/*
 * XREFs of _Stoldx @ 0x18011D2D4
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x180104130 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104130.c)
 *     ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z @ 0x180111A20 (-do_get@-$money_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istreamb.c)
 *     ?do_get@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z @ 0x180111C80 (-do_get@-$money_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$istre.c)
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x180112580 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180112580.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x1801132E0 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801132E0.c)
 *     ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z @ 0x18011B410 (-do_get@-$money_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istreamb.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Stopfx @ 0x18011DF2C (_Stopfx.c)
 *     _Stoflt @ 0x18011E060 (_Stoflt.c)
 *     _Stoxflt @ 0x18011E2F4 (_Stoxflt.c)
 *     _LDscale @ 0x18011FE00 (_LDscale.c)
 *     _LXp_addx @ 0x180120160 (_LXp_addx.c)
 *     _LXp_mulx @ 0x1801203BC (_LXp_mulx.c)
 *     _LXp_setn @ 0x1801204C0 (_LXp_setn.c)
 *     _LXp_setw @ 0x1801204E0 (_LXp_setw.c)
 *     _LDtento @ 0x1801205F4 (_LDtento.c)
 */

long double __fastcall Stoldx(char *s, char **endptr, int pten, int *perr)
{
  int v8; // eax
  int v9; // r12d
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 i; // rdi
  int v14; // r8d
  long double result; // xmm0_8
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 j; // rdi
  int v19; // r8d
  char *ps; // [rsp+30h] [rbp-79h] BYREF
  long double x; // [rsp+38h] [rbp-71h] BYREF
  int lo[4]; // [rsp+40h] [rbp-69h] BYREF
  long double xpx[3]; // [rsp+50h] [rbp-59h] BYREF
  long double xpf[3]; // [rsp+68h] [rbp-41h] BYREF
  long double xpa[3]; // [rsp+80h] [rbp-29h] BYREF
  long double xpt[6]; // [rsp+98h] [rbp-11h] BYREF

  ps = s;
  v8 = Stopfx((const char **)&ps, endptr);
  v9 = v8 & 8;
  if ( perr )
    *perr = 0;
  v10 = v8 & 0xFFFFFFF7;
  switch ( v10 )
  {
    case 1u:
      v11 = Stoflt(s, ps, endptr, lo, 2);
      LXp_setw(xpf, 3, 1000000000.0);
      if ( (_DWORD)v11 )
      {
        LXp_setn(xpx, 3, lo[1]);
        v12 = v11;
        for ( i = 1LL; i < v12; ++i )
        {
          LXp_mulx(xpx, 3, xpf, 3, xpt);
          v14 = lo[i + 1];
          LXp_setn(xpa, 3, v14);
          LXp_addx(xpx, 3, xpa, 3);
        }
      }
      else
      {
        LXp_setw(xpx, 3, 0.0);
      }
      result = LDtento(xpx, pten + lo[0], perr);
      break;
    case 2u:
      v16 = Stoxflt(s, ps, endptr, lo, 2);
      LXp_setw(xpa, 3, 268435456.0);
      if ( (_DWORD)v16 )
      {
        LXp_setn(xpx, 3, lo[1]);
        v17 = v16;
        for ( j = 1LL; j < v17; ++j )
        {
          LXp_mulx(xpx, 3, xpa, 3, xpt);
          v19 = lo[j + 1];
          LXp_setn(xpf, 3, v19);
          LXp_addx(xpx, 3, xpf, 3);
        }
      }
      else
      {
        LXp_setw(xpx, 3, 0.0);
      }
      x = LDtento(xpx, pten, perr);
      LDscale(&x, lo[0]);
      result = x;
      break;
    case 3u:
      result = LInf._Double;
      break;
    case 4u:
      result = LNan._Double;
      break;
    default:
      result = 0.0;
      break;
  }
  if ( v9 )
    *(_QWORD *)&result ^= _xmm;
  return result;
}
