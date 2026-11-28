/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x180024A8C
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x180024F50 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A9F1C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x180024AF8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( (int)CCDBurn::_CreateDiscMaster(&ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 80LL))(ppv, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return v0;
}
