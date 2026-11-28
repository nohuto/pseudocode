/*
 * XREFs of ?SetImportanceVector@ViewWrapperBase@@UEAAJI@Z @ 0x18011D830
 * Callers:
 *     ?SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z @ 0x180110814 (-SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z.c)
 * Callees:
 *     ?SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z @ 0x180125150 (-SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z.c)
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ @ 0x180172848 (-Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ.c)
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z @ 0x180172938 (-CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewWrapperBase::SetImportanceVector(ViewWrapperBase *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int16 v4; // si
  int v5; // eax
  __int16 v6; // r8
  struct IUnknown *v7; // rdx
  ViewManagerBridge *v8; // rcx
  void (__fastcall *v9)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax
  __int64 v10; // r8
  _DWORD *v11; // rcx
  ViewManagerInteropTraceLogging *v12; // rcx
  int v14; // [rsp+38h] [rbp+10h]

  v2 = (RTL_SRWLOCK *)((char *)this + 136);
  v14 = a2;
  v4 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v5 = *((_DWORD *)this + 80);
  if ( (v5 & 4) != 0 )
    v6 = v14;
  else
    v6 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)*((_WORD *)this + 122)) & 0xF;
  if ( (v5 & 8) == 0 )
    v6 ^= ((unsigned __int8)v6 ^ (unsigned __int8)*((_WORD *)this + 122)) & 0x31;
  LOWORD(v14) = (v6 ^ *((_WORD *)this + 122)) & 0xC0 ^ v6;
  if ( v14 != *((_DWORD *)this + 61) )
  {
    *((_DWORD *)this + 61) = v14;
    v7 = (struct IUnknown *)*((_QWORD *)this + 19);
    if ( v7 )
    {
      v8 = *(ViewManagerBridge **)(*((_QWORD *)this + 16) + 424LL);
      v9 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v8 + 64LL);
      v10 = *((unsigned int *)this + 61);
      if ( v9 == ViewManagerBridge::SetImportanceVectorForView )
        ViewManagerBridge::SetImportanceVectorForView(v8, v7, v10);
      else
        v9(v8, v7, v10);
      v11 = (_DWORD *)*((_QWORD *)ViewManagerInteropTraceLogging::Instance() + 1);
      if ( v11 )
      {
        if ( *v11 )
        {
          ViewManagerInteropTraceLogging::Instance();
          ViewManagerInteropTraceLogging::CommitImportanceVector_(
            v12,
            *((_DWORD *)this + 27),
            (ViewWrapperBase *)((char *)this + 244));
        }
      }
    }
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
