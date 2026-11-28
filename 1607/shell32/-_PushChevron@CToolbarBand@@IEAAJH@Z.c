/*
 * XREFs of ?_PushChevron@CToolbarBand@@IEAAJH@Z @ 0x18050E580
 * Callers:
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18050E290 (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CToolbarBand::_PushChevron(CToolbarBand *this, int a2)
{
  __int64 v2; // r9
  __int64 v4; // rcx
  __int16 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]

  v2 = *((unsigned int *)this + 23);
  if ( (_DWORD)v2 == -1 )
    return 2147549183LL;
  v4 = *((_QWORD *)this + 1);
  v5 = 3;
  v6 = -(a2 != 0) - 1;
  return IUnknown_Exec(v4, &IID_IDeskBand, 3LL, v2, &v5, 0LL);
}
