/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180565F00
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  bool v6; // zf
  __int64 v7; // rdi
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  LPCRITICAL_SECTION v14; // [rsp+20h] [rbp-18h] BYREF
  int v15; // [rsp+28h] [rbp-10h]

  if ( this == (CImmersiveWindowMessageService *)80 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v14 = v4;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  v6 = *((_QWORD *)this + 17) == 0LL;
  v15 = v5;
  if ( !v6 )
  {
    v7 = *((_QWORD *)this + 27);
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 26);
      v9 = (_DWORD *)(32 * v7 + v8 - 32);
      while ( *v9 != a2 )
      {
        v9 -= 8;
        if ( !--v7 )
          goto LABEL_14;
      }
      UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(32 * v7 + v8 - 8));
      v10 = *((_QWORD *)this + 27);
      v11 = v7 - 1;
      if ( v11 < v10 )
      {
        if ( v11 != v10 - 1 )
          memmove(
            (void *)(*((_QWORD *)this + 26) + 32 * v11),
            (const void *)(*((_QWORD *)this + 26) + 32 * v11 + 32),
            32 * (v10 - v11) - 32);
        --*((_QWORD *)this + 27);
      }
    }
  }
LABEL_14:
  v12 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  CThreadUseDetector::~CThreadUseDetector(&v14);
  return v12;
}
