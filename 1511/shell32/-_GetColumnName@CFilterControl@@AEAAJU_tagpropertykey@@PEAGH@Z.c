/*
 * XREFs of ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x1802E4C14
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1802E3530 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFilterControl::_GetColumnName(CFilterControl *this, struct _tagpropertykey *a2, char *a3)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-108h] BYREF
  int v8; // [rsp+30h] [rbp-F8h] BYREF
  int v9[5]; // [rsp+34h] [rbp-F4h] BYREF
  unsigned __int16 v10[84]; // [rsp+48h] [rbp-E0h] BYREF

  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v7);
  if ( v5 >= 0 )
  {
    memset_0(v9, 0, 0xB4uLL);
    v8 = 184;
    v9[0] = 8;
    v5 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, int *))(*(_QWORD *)v7 + 32LL))(v7, a2, &v8);
    if ( v5 >= 0 )
      v5 = StringCchCopyW(a3, 260LL, (char *)v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
