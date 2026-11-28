/*
 * XREFs of ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18011D6F4
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18011CE60 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18011D024 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18011D93C (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18011DAA0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011DDC0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18011DF90 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18011E2B0 (--1CMenuBand@@EEAA@XZ.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805443E0 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180545F34 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CMenuBand::_CallCB(CMenuBand *this, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rsi
  unsigned int v9; // esi
  int v11; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v12[4]; // [rsp+34h] [rbp-35h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h]
  __int64 v14; // [rsp+40h] [rbp-29h]
  int v15; // [rsp+4Ch] [rbp-1Dh]
  int v16; // [rsp+50h] [rbp-19h]
  char *v17; // [rsp+58h] [rbp-11h]
  LPVOID pv[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp+7h] BYREF

  if ( !*((_QWORD *)this + 36) )
    return 1LL;
  v11 = 0;
  memset_0(v12, 0, 0x4CuLL);
  v8 = *((_QWORD *)this + 26);
  v17 = (char *)this + 112;
  v15 = *((_DWORD *)this + 60);
  v16 = *((_DWORD *)this + 61);
  v14 = *((_QWORD *)this + 9);
  v13 = *((_QWORD *)this + 31);
  v19[1] = *((_QWORD *)this + 41);
  if ( v8 )
    (*(void (__fastcall **)(__int64, LPVOID *, GUID *, _QWORD *))(*(_QWORD *)v8 + 208LL))(
      v8,
      pv,
      &GUID_000214e6_0000_0000_c000_000000000046,
      v19);
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**((_QWORD **)this + 36) + 24LL))(
         *((_QWORD *)this + 36),
         &v11,
         a2,
         a3,
         a4);
  CoTaskMemFree(pv[0]);
  if ( v19[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
  return v9;
}
