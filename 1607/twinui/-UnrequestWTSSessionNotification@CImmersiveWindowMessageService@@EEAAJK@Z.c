/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180566000
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  bool v6; // zf
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // ebx
  LPCRITICAL_SECTION v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+28h] [rbp-10h]

  if ( this == (CImmersiveWindowMessageService *)80 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v13 = v4;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  v6 = *((_QWORD *)this + 17) == 0LL;
  v14 = v5;
  if ( !v6 )
  {
    v7 = *((_QWORD *)this + 23);
    if ( v7 )
    {
      v8 = (_DWORD *)(*((_QWORD *)this + 22) + 4 * (v7 - 1));
      while ( *v8 != a2 )
      {
        --v8;
        if ( !--v7 )
          goto LABEL_14;
      }
      v9 = *((_QWORD *)this + 23);
      v10 = v7 - 1;
      if ( v7 - 1 < v9 )
      {
        if ( v10 != v9 - 1 )
          memmove(
            (void *)(*((_QWORD *)this + 22) + 4 * v10),
            (const void *)(*((_QWORD *)this + 22) + 4 * v10 + 4),
            4 * (v9 - v10) - 4);
        --*((_QWORD *)this + 23);
      }
    }
LABEL_14:
    if ( !*((_QWORD *)this + 23) )
      WTSUnRegisterSessionNotification(*((HWND *)this + 17));
  }
  v11 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  CThreadUseDetector::~CThreadUseDetector(&v13);
  return v11;
}
