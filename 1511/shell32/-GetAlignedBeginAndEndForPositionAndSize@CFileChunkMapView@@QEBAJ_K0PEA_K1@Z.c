/*
 * XREFs of ?GetAlignedBeginAndEndForPositionAndSize@CFileChunkMapView@@QEBAJ_K0PEA_K1@Z @ 0x1804971A0
 * Callers:
 *     ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x18049806C (-_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_EnforceNoInPageException@V_lambda_accecc1b1671c9e46bde1c5f7ced20f5_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_accecc1b1671c9e46bde1c5f7ced20f5_@@@Z @ 0x180496760 (--$_EnforceNoInPageException@V_lambda_accecc1b1671c9e46bde1c5f7ced20f5_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 */

__int64 __fastcall CFileChunkMapView::GetAlignedBeginAndEndForPositionAndSize(
        CFileChunkMapView *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5)
{
  _QWORD v6[5]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 *v7; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 *v8; // [rsp+50h] [rbp-10h] BYREF
  __int64 v9; // [rsp+78h] [rbp+18h] BYREF
  __int64 v10; // [rsp+80h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v7 = a5;
  v8 = a4;
  *a4 = 0LL;
  v6[2] = this;
  *v7 = 0LL;
  v6[0] = &v8;
  v6[1] = &v9;
  v6[3] = &v10;
  v6[4] = &v7;
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_accecc1b1671c9e46bde1c5f7ced20f5_>((__int64)v6);
}
