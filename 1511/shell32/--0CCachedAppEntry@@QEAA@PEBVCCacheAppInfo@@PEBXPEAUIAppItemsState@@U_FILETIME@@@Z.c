/*
 * XREFs of ??0CCachedAppEntry@@QEAA@PEBVCCacheAppInfo@@PEBXPEAUIAppItemsState@@U_FILETIME@@@Z @ 0x18059FF4C
 * Callers:
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CCachedAppEntry *__fastcall CCachedAppEntry::CCachedAppEntry(
        CCachedAppEntry *this,
        const struct CCacheAppInfo *a2,
        const void *a3,
        struct IAppItemsState *a4,
        struct _FILETIME a5)
{
  *((_DWORD *)this + 20) = -1;
  *((_BYTE *)this + 84) = 0;
  memset_0((char *)this + 88, 0, 0x24uLL);
  memset_0((char *)this + 8, 0, 0x48uLL);
  *((_DWORD *)this + 17) = -1;
  *(_QWORD *)this = &CCachedAppEntry::`vftable';
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((struct _FILETIME *)this + 22) = a5;
  *((_BYTE *)this + 152) = 0;
  *((_QWORD *)this + 20) = a3;
  *((_QWORD *)this + 21) = a2;
  *((_QWORD *)this + 23) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct IAppItemsState *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_DWORD *)this + 48) = 0;
  return this;
}
