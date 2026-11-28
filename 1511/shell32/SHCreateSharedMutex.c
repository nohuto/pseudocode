/*
 * XREFs of SHCreateSharedMutex @ 0x1800B0F28
 * Callers:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800B0E88 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CA2B0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800CA688 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x18024C484 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18025562C (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x18038E4C0 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18041BFC0 (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     sub_1800B0F88 @ 0x1800B0F88 (sub_1800B0F88.c)
 */

__int64 __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  v5 = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !v5 )
    v5 = (HANDLE)sub_1800B0F88(v7, v6, a2);
  *a3 = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  return v8;
}
