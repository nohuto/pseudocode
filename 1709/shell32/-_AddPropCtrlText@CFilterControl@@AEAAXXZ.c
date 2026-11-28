/*
 * XREFs of ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x18018A118
 * Callers:
 *     ?OnCreated@CFilterControl@@UEAAJXZ @ 0x1801D7800 (-OnCreated@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180097774 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFilterControl::_AddPropCtrlText(CFilterControl *this)
{
  __int64 v2; // rax
  bool v3; // zf
  bool v4; // cf
  int v5; // [rsp+30h] [rbp-288h] BYREF
  _DWORD v6[5]; // [rsp+34h] [rbp-284h] BYREF
  WCHAR *v7; // [rsp+48h] [rbp-270h]
  int StockImageIndex; // [rsp+54h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  v2 = *((_QWORD *)this + 10) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 11) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
  if ( !v2 && LoadStringW(g_hinst, 0x3417u, Buffer, 260) )
  {
    memset_0(v6, 0, 0x54uLL);
    v3 = (*((_BYTE *)this + 40) & 0x20) == 0;
    v7 = Buffer;
    v5 = 11;
    v6[0] = 0x7FFFFFFF;
    if ( v3 )
      StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
    else
      StockImageIndex = -1;
    v4 = *((_DWORD *)this + 40) != 0;
    v6[3] = 2;
    v6[2] = v4 ? 2 : 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 8) + 32LL))(
      *((_QWORD *)this + 8),
      0LL,
      0LL,
      &v5);
  }
}
