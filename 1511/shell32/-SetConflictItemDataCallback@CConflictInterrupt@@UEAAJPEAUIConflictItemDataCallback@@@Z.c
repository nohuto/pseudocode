/*
 * XREFs of ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z @ 0x1803DB260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803D685C (WPP_SF_q.c)
 */

__int64 __fastcall CConflictInterrupt::SetConflictItemDataCallback(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct IUnknown *v5; // rsi
  int v6; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_q(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x15u,
      (__int64)&WPP_d8e34ffbf36d1f42a2b41dae33f2e2f4_Traceguids,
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
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x16u,
          (__int64)&WPP_d8e34ffbf36d1f42a2b41dae33f2e2f4_Traceguids,
          v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
