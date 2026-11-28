/*
 * XREFs of ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180411A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Seek(
        CFilePlaceholderRemoteStream *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  DWORD LowPart; // ebx
  unsigned int v8; // edi
  _RTL_CRITICAL_SECTION *v9; // rdi
  int v10; // esi
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  ULONGLONG v14; // rdx
  ULONGLONG v15; // rcx
  _RTL_CRITICAL_SECTION *v17; // [rsp+40h] [rbp+8h] BYREF

  LowPart = a2.LowPart;
  if ( a4 )
    a4->QuadPart = 0LL;
  v8 = -2144927471;
  if ( *((_DWORD *)this + 44) != -2144927471 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v17 = v9;
    v8 = 0;
    if ( !a3 )
    {
      v12 = LowPart;
      goto LABEL_13;
    }
    v10 = a3 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        v8 = -2147287039;
LABEL_17:
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
        return v8;
      }
      v11 = *((_DWORD *)this + 32);
      if ( v11 >= LowPart )
      {
        v12 = v11 - LowPart;
LABEL_13:
        if ( (v8 & 0x80000000) == 0 )
        {
          v14 = v12;
          v15 = *((_QWORD *)this + 16);
          v8 = v15 < v14 ? 0x80030001 : 0;
          if ( v14 <= v15 )
          {
            *((_QWORD *)this + 15) = v14;
            if ( a4 )
              a4->QuadPart = v14;
          }
        }
        goto LABEL_17;
      }
    }
    else
    {
      v13 = *((_DWORD *)this + 30);
      v12 = v13 + LowPart;
      if ( v13 + LowPart >= v13 )
        goto LABEL_13;
    }
    v12 = -1;
    v8 = -2147024362;
    goto LABEL_13;
  }
  return v8;
}
