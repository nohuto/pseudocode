/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109380
 * Callers:
 *     ?UnrequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJK@Z @ 0x1800CA5B0 (-UnrequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJK@Z.c)
 * Callees:
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109A60 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  char *v2; // r14
  char *v5; // rcx
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CImmersiveWindowMessageService *__hidden, unsigned int); // rax
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v15; // r8
  int v16; // r15d
  bool v17; // al
  unsigned __int64 v18; // rcx
  char *v19; // [rsp+20h] [rbp-28h] BYREF
  int v20; // [rsp+28h] [rbp-20h]

  v2 = (char *)this - 80;
  if ( this == (CImmersiveWindowMessageService *)80 )
    v5 = 0LL;
  else
    v5 = (char *)this + 48;
  v19 = v5;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5);
  v7 = *((_QWORD *)this + 17) == 0LL;
  v20 = v6;
  if ( !v7 )
  {
    v8 = *((_QWORD *)this + 19);
    if ( v8 )
    {
      v9 = v8 - 1;
      do
      {
        v10 = *((_QWORD *)this + 18);
        if ( *(_DWORD *)(v10 + 8 * v8 - 8) == a2 )
        {
          v15 = *((_QWORD *)this + 19);
          v16 = *(_DWORD *)(v10 + 8 * v8 - 4);
          if ( v9 < v15 )
          {
            if ( v9 != v15 - 1 )
              memmove(
                (void *)(*((_QWORD *)this + 18) - 8LL + 8 * v8),
                (const void *)(*((_QWORD *)this + 18) + 8 * v8),
                8 * (v15 - v9) - 8);
            --*((_QWORD *)this + 19);
          }
          v17 = 0;
          v18 = 0LL;
          do
          {
            if ( v18 >= *((_QWORD *)this + 19) )
              break;
            v17 = *(_DWORD *)(*((_QWORD *)v2 + 28) + 8 * v18++ + 4) == v16;
          }
          while ( !v17 );
          if ( !v17 )
            UnregisterHotKey(*((HWND *)this + 17), v16);
        }
        --v9;
        --v8;
      }
      while ( v8 );
    }
  }
  v11 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
  if ( v11 == CImmersiveWindowMessageService::Unregister )
    v12 = CImmersiveWindowMessageService::Unregister(this, a2);
  else
    v12 = v11(this, a2);
  v13 = v12;
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v19);
  return v13;
}
