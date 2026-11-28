/*
 * XREFs of ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18011EFB4
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18011D0F0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18011DF90 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x18011E890 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

void __fastcall CMenuToolbarBase::SetMenuBandMetrics(CMenuToolbarBase *this, struct CMenuBandMetrics *a2)
{
  HWND v4; // rcx
  int v5; // ebp
  unsigned int ButtonCmd; // edi
  BOOL v7[2]; // [rsp+30h] [rbp-48h] BYREF
  BOOL v8; // [rsp+38h] [rbp-40h]
  struct CMenuBandMetrics *v9; // [rsp+40h] [rbp-38h]

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = SendMessageW(v4, 0x418u, 0LL, 0LL);
    while ( --v5 >= 0 )
    {
      ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
      if ( ButtonCmd != -1
        && (*(int (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)this + 88LL))(
             this,
             ButtonCmd,
             0LL,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             v7) >= 0 )
      {
        LOWORD(v8) = 13;
        v9 = a2;
        (*(void (__fastcall **)(_QWORD, GUID *, __int64))(**(_QWORD **)v7 + 32LL))(*(_QWORD *)v7, &CLSID_MenuBand, 17LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
      }
    }
    (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  }
}
