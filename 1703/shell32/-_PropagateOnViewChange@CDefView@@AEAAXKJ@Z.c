/*
 * XREFs of ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x18003C460
 * Callers:
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18003C510 (-SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_PropagateOnViewChange(CDefView *this, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 248) & a2;
  if ( (_DWORD)v2 )
  {
    v3 = *((_QWORD *)this + 123);
    if ( v3 )
    {
      if ( (*((_BYTE *)this + 996) & 4) != 0 )
      {
        v4 = *((_QWORD *)this + 123);
        *((_QWORD *)this + 123) = 0LL;
        *((_QWORD *)this + 124) = 0LL;
      }
      else
      {
        v4 = 0LL;
      }
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2, 0xFFFFFFFFLL);
      SafeRelease<IShellItemArray>(&v4);
    }
  }
}
