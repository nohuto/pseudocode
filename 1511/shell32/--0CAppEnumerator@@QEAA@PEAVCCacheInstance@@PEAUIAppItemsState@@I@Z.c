/*
 * XREFs of ??0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z @ 0x18059FE2C
 * Callers:
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1400 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1800A3028 (-_GetStartTime@@YAXPEAU_FILETIME@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800D8680 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

CAppEnumerator *__fastcall CAppEnumerator::CAppEnumerator(
        CAppEnumerator *this,
        struct CCacheInstance *a2,
        struct IAppItemsState *a3,
        int a4)
{
  CCacheInstance **v5; // r14
  unsigned __int64 v8; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = &CAppEnumerator::`vftable';
  v5 = (CCacheInstance **)((char *)this + 48);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct IAppItemsState *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 20) = a4;
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(v5);
  *v5 = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2);
  _GetStartTime((struct _FILETIME *)this + 8);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = SystemTimeAsFileTime.dwLowDateTime
     + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
     - 6048000000000LL;
  SystemTimeAsFileTime.dwLowDateTime -= 686047232;
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v8);
  if ( CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)this + 8) >= 0 )
    *((_FILETIME *)this + 8) = SystemTimeAsFileTime;
  return this;
}
