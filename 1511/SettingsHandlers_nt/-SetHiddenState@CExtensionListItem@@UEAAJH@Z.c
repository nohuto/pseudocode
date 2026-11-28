/*
 * XREFs of ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x18021AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180217F28 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18021AC98 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::SetHiddenState(CExtensionListItem *this, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  HANDLE MutexW; // [rsp+50h] [rbp+18h] BYREF

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v4 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v4 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, _QWORD, char *))(*(_QWORD *)v5 + 56LL))(
           v5,
           this,
           a2,
           (char *)this + 56);
  }
  CExtensionStateLock::~CExtensionStateLock(&MutexW);
  return (unsigned int)v4;
}
