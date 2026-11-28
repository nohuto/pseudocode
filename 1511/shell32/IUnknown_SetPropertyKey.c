/*
 * XREFs of IUnknown_SetPropertyKey @ 0x18052548C
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180258EA0 (-CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180515C70 (-SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_SetPropertyKey(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2)
{
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = (**a1)(a1, &GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
