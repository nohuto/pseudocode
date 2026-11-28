/*
 * XREFs of ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803C20D0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CStartMenuPin::v_NotifyPinListChange(CStartMenuPin *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+22h] [rbp-26h]
  __int16 v4; // [rsp+2Ah] [rbp-1Eh]

  if ( !*((_DWORD *)this + 14) )
  {
    v4 = 0;
    dwItem1 = 10;
    v3 = 10LL;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
}
