/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1804FC4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  HSTRING v5; // r8
  _QWORD *Ptr; // rsi
  _QWORD *i; // rbx
  RTL_SRWLOCK *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v11; // [rsp+48h] [rbp+10h]

  v11 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 17, &SRWLock);
  Ptr = this[7].Ptr;
  for ( i = this[6].Ptr;
        i != Ptr
     && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        *(Microsoft::WRL::Wrappers::Details **)(i[1] + 8LL),
                        v11,
                        v5);
        i += 5 )
  {
    ;
  }
  v8 = SRWLock;
  *a3 = i != this[7].Ptr;
  if ( v8 )
    ReleaseSRWLockShared(v8);
  return 0LL;
}
