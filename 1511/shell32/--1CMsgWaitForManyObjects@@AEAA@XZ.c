/*
 * XREFs of ??1CMsgWaitForManyObjects@@AEAA@XZ @ 0x180286704
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801008C0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMsgWaitForManyObjects::~CMsgWaitForManyObjects(CMsgWaitForManyObjects *this)
{
  __int64 *v2; // rdi
  int v3; // ebp
  __int64 v4; // r14
  char *v5; // rcx

  v2 = (__int64 *)((char *)this + 528);
  v3 = 0;
  do
  {
    v4 = *v2;
    *v2 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ++v3;
    ++v2;
  }
  while ( (unsigned __int64)v3 < 5 );
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 71);
  v5 = (char *)*((_QWORD *)this + 64);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
