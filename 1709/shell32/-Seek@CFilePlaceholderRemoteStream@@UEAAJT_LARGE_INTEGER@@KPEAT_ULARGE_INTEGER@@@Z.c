/*
 * XREFs of ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180414310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Seek(
        _RTL_CRITICAL_SECTION *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  DWORD LowPart; // ebx
  unsigned int v8; // edi
  _RTL_CRITICAL_SECTION *v9; // rdi
  int v10; // esi
  unsigned int LockSemaphore; // edx
  unsigned int v12; // edx
  unsigned int OwningThread; // ecx
  unsigned __int64 v14; // rcx
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF

  LowPart = a2.LowPart;
  if ( a4 )
    a4->QuadPart = 0LL;
  v8 = -2144927471;
  if ( LODWORD(this[4].SpinCount) != -2144927471 )
  {
    v9 = this + 2;
    EnterCriticalSection(this + 2);
    v16 = v9;
    v8 = 0;
    if ( a3 )
    {
      v10 = a3 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v8 = -2147287039;
LABEL_19:
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
          return v8;
        }
        LockSemaphore = (unsigned int)this[3].LockSemaphore;
        if ( LockSemaphore < LowPart )
        {
          v12 = -1;
          v8 = -2147024362;
        }
        else
        {
          v12 = LockSemaphore - LowPart;
        }
      }
      else
      {
        OwningThread = (unsigned int)this[3].OwningThread;
        v12 = -1;
        if ( OwningThread + LowPart >= OwningThread )
          v12 = OwningThread + LowPart;
        v8 = OwningThread + LowPart < OwningThread ? 0x80070216 : 0;
      }
    }
    else
    {
      v12 = LowPart;
    }
    if ( (v8 & 0x80000000) == 0 )
    {
      v14 = (unsigned __int64)this[3].LockSemaphore;
      v8 = v14 < v12 ? 0x80030001 : 0;
      if ( v12 <= v14 )
      {
        this[3].OwningThread = (HANDLE)v12;
        if ( a4 )
          a4->QuadPart = v12;
      }
    }
    goto LABEL_19;
  }
  return v8;
}
