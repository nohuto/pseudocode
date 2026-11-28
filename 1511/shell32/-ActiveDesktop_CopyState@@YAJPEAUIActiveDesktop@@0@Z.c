/*
 * XREFs of ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z @ 0x1804BEFF8
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804BF734 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ActiveDesktop_CopyState(struct IActiveDesktop *a1, struct IActiveDesktop *a2)
{
  struct IActiveDesktop *v2; // r14
  struct IActiveDesktop *v3; // rsi
  unsigned int v4; // edi
  _QWORD SecuritySet[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v7[528]; // [rsp+30h] [rbp-228h] BYREF

  v2 = g_pActiveDesk;
  v3 = g_pActiveDeskAdv;
  v4 = 0;
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, __int64, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         v7,
         260LL,
         0LL,
         0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v7, 0LL) < 0 )
  {
    v4 = -2147467259;
  }
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, __int64, _QWORD))(*(_QWORD *)v2 + 64LL))(
         v2,
         v7,
         260LL,
         0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v7, 0LL) < 0 )
  {
    v4 = -2147467259;
  }
  LODWORD(SecuritySet[0]) = 8;
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD *, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, SecuritySet, 0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD *, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, SecuritySet, 0LL) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
