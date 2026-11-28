/*
 * XREFs of _Stofx @ 0x18011CE6C
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z @ 0x180103F60 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180103F60.c)
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z @ 0x1801123B0 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1801123B0.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z @ 0x180113110 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113110.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Stopfx @ 0x18011DF2C (_Stopfx.c)
 *     _Stoflt @ 0x18011E060 (_Stoflt.c)
 *     _Stoxflt @ 0x18011E2F4 (_Stoxflt.c)
 *     _FDscale @ 0x18011E604 (_FDscale.c)
 *     _FXp_addx @ 0x18011EB1C (_FXp_addx.c)
 *     _FXp_mulx @ 0x18011EE18 (_FXp_mulx.c)
 *     _FXp_setn @ 0x18011EF18 (_FXp_setn.c)
 *     _FXp_setw @ 0x18011EF9C (_FXp_setw.c)
 *     _FDtento @ 0x18011F04C (_FDtento.c)
 */

float __fastcall Stofx(char *s, char **endptr, int pten, int *perr)
{
  int v8; // eax
  int v9; // r12d
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 v13; // rdi
  float result; // xmm0_4
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rdi
  int lo[2]; // [rsp+30h] [rbp-59h] BYREF
  float x; // [rsp+38h] [rbp-51h] BYREF
  char *ps; // [rsp+40h] [rbp-49h] BYREF
  float xpx[4]; // [rsp+48h] [rbp-41h] BYREF
  float xpf[4]; // [rsp+58h] [rbp-31h] BYREF
  float xpa[4]; // [rsp+68h] [rbp-21h] BYREF
  float xpt[6]; // [rsp+78h] [rbp-11h] BYREF

  ps = s;
  v8 = Stopfx((const char **)&ps, endptr);
  v9 = v8 & 8;
  if ( perr )
    *perr = 0;
  v10 = v8 & 0xFFFFFFF7;
  switch ( v10 )
  {
    case 1u:
      v11 = Stoflt(s, ps, endptr, lo, 1);
      FXp_setw(xpf, 3, 1000000000.0);
      if ( (_DWORD)v11 )
      {
        FXp_setn(xpx, 3, lo[1]);
        v12 = v11;
        v13 = 1LL;
        while ( v13 < v12 )
        {
          FXp_mulx(xpx, 3, xpf, 3, xpt);
          FXp_setn(xpa, 3, lo[++v13]);
          FXp_addx(xpx, 3, xpa, 3);
        }
      }
      else
      {
        FXp_setw(xpx, 3, 0.0);
      }
      result = FDtento(xpx, pten + lo[0], perr);
      break;
    case 2u:
      v15 = Stoxflt(s, ps, endptr, lo, 1);
      FXp_setw(xpa, 3, 268435460.0);
      if ( (_DWORD)v15 )
      {
        FXp_setn(xpx, 3, lo[1]);
        v16 = v15;
        v17 = 1LL;
        while ( v17 < v16 )
        {
          FXp_mulx(xpx, 3, xpa, 3, xpt);
          FXp_setn(xpf, 3, lo[++v17]);
          FXp_addx(xpx, 3, xpf, 3);
        }
      }
      else
      {
        FXp_setw(xpx, 3, 0.0);
      }
      x = FDtento(xpx, pten, perr);
      FDscale(&x, lo[0]);
      result = x;
      break;
    case 3u:
      result = FInf._Float;
      break;
    case 4u:
      result = FNan._Float;
      break;
    default:
      result = 0.0;
      break;
  }
  if ( v9 )
    LODWORD(result) ^= _xmm;
  return result;
}
