/*
 * XREFs of ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804CBAF8
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804BF734 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x1804CB6D0 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CActiveDesktop_CreateInstance @ 0x1804B8E60 (CActiveDesktop_CreateInstance.c)
 */

__int64 __fastcall GetActiveDesktop(struct IActiveDesktop **a1)
{
  int v1; // esi
  void *v4; // [rsp+20h] [rbp-238h] BYREF
  int v5; // [rsp+28h] [rbp-230h] BYREF
  _BYTE v6[528]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 0;
  if ( *a1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  else
  {
    v1 = CActiveDesktop_CreateInstance(0LL, &GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d, &v4);
    if ( v1 >= 0 )
    {
      v5 = 260;
      if ( (*(int (__fastcall **)(void *, _BYTE *, int *, __int64))(*(_QWORD *)v4 + 48LL))(v4, v6, &v5, 10LL) >= 0 )
        (*(void (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)v4 + 40LL))(v4, v6, 4LL);
      v1 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IActiveDesktop **))v4)(
             v4,
             &GUID_f490eb00_1240_11d1_9888_006097deacf9,
             a1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v1;
}
