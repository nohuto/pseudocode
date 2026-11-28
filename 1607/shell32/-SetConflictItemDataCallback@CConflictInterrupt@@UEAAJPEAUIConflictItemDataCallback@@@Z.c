/*
 * XREFs of ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z @ 0x1804002A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803FB8DC (WPP_SF_q.c)
 */

__int64 __fastcall CConflictInterrupt::SetConflictItemDataCallback(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct IUnknown *v5; // rcx
  int v6; // eax

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_beceee5242933301ff4cb5d937891572_Traceguids,
      (__int64)a2);
  ATL::AtlComPtrAssign(this + 7, a2);
  v4 = 0;
  if ( !this[7] )
  {
    v5 = this[6];
    if ( v5 )
    {
      v6 = ((__int64 (__fastcall *)(struct IUnknown *))v5->lpVtbl[1].Release)(v5);
      v4 = v6;
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_beceee5242933301ff4cb5d937891572_Traceguids,
          v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
