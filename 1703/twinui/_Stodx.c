/*
 * XREFs of _Stodx @ 0x18011D0A4
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z @ 0x180104050 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104050.c)
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z @ 0x1801124A0 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1801124A0.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z @ 0x180113200 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113200.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Stopfx @ 0x18011DF2C (_Stopfx.c)
 *     _Stoflt @ 0x18011E060 (_Stoflt.c)
 *     _Stoxflt @ 0x18011E2F4 (_Stoxflt.c)
 *     _Dscale @ 0x18011F194 (_Dscale.c)
 *     _Xp_addx @ 0x18011F770 (_Xp_addx.c)
 *     _Xp_mulx @ 0x18011FA78 (_Xp_mulx.c)
 *     _Xp_setn @ 0x18011FB7C (_Xp_setn.c)
 *     _Xp_setw @ 0x18011FB9C (_Xp_setw.c)
 *     _Dtento @ 0x18011FCB0 (_Dtento.c)
 */

long double __fastcall Stodx(char *s, char **endptr, int pten, int *perr)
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
      Xp_setw(xpf, 3, 1000000000.0);
      if ( (_DWORD)v11 )
      {
        Xp_setn(xpx, 3, lo[1]);
        v12 = v11;
        for ( i = 1LL; i < v12; ++i )
        {
          Xp_mulx(xpx, 3, xpf, 3, xpt);
          v14 = lo[i + 1];
          Xp_setn(xpa, 3, v14);
          Xp_addx(xpx, 3, xpa, 3);
        }
      }
      else
      {
        Xp_setw(xpx, 3, 0.0);
      }
      result = Dtento(xpx, pten + lo[0], perr);
      break;
    case 2u:
      v16 = Stoxflt(s, ps, endptr, lo, 2);
      Xp_setw(xpa, 3, 268435456.0);
      if ( (_DWORD)v16 )
      {
        Xp_setn(xpx, 3, lo[1]);
        v17 = v16;
        for ( j = 1LL; j < v17; ++j )
        {
          Xp_mulx(xpx, 3, xpa, 3, xpt);
          v19 = lo[j + 1];
          Xp_setn(xpf, 3, v19);
          Xp_addx(xpx, 3, xpf, 3);
        }
      }
      else
      {
        Xp_setw(xpx, 3, 0.0);
      }
      x = Dtento(xpx, pten, perr);
      Dscale(&x, lo[0]);
      result = x;
      break;
    case 3u:
      result = Inf._Double;
      break;
    case 4u:
      result = Nan._Double;
      break;
    default:
      result = 0.0;
      break;
  }
  if ( v9 )
    *(_QWORD *)&result ^= _xmm;
  return result;
}
