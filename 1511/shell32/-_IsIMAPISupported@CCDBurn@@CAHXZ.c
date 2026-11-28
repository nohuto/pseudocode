/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x1800CACBC
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800CA5C0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18022B250 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800CAD4C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // esi
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( (int)CCDBurn::_CreateDiscMaster(&v3) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v3 + 80LL))(v3, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  return v0;
}
