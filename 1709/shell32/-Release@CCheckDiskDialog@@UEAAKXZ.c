/*
 * XREFs of ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801F11C0
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EED30 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1801F3760 (-_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1801F3B90 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCCheckDiskDialog@@AEAAPEAXI@Z @ 0x1801EE698 (--_GCCheckDiskDialog@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::Release(CCheckDiskDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCheckDiskDialog::`scalar deleting destructor'((LPVOID *)this);
  return v1;
}
