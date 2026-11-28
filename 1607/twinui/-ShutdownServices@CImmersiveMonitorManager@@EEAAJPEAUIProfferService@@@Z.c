/*
 * XREFs of ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x18041D890
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1801A4EF0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     DPA_DestroyCallback @ 0x180580BB0 (DPA_DestroyCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ShutdownServices(
        CImmersiveMonitorManager *this,
        struct IProfferService *a2)
{
  UINT_PTR v3; // rdx
  int i; // edi
  _DWORD *v6; // rax
  _QWORD **Ptr; // rax
  __int64 *v8; // rcx
  __int64 v9; // rcx
  struct _DPA *v10; // rcx

  CImmersiveMonitorManager::_s_wpMonitorManager = 0LL;
  v3 = *((_QWORD *)this + 35);
  if ( v3 )
  {
    KillTimer(0LL, v3);
    *((_QWORD *)this + 35) = 0LL;
  }
  AcquireSRWLockExclusive(&SRWLock);
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 16);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(*((HDPA *)this + 16), i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 216LL))(Ptr[2]);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  v8 = (__int64 *)*((_QWORD *)this + 36);
  if ( v8 )
  {
    v9 = *v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 216LL))(v9);
    AcquireSRWLockExclusive(&SRWLock);
    IUnknown_SetSite(**((IUnknown ***)this + 36), 0LL);
    *(_QWORD *)(*((_QWORD *)this + 36) + 8LL) = 0LL;
    v10 = (struct _DPA *)*((_QWORD *)this + 16);
    if ( v10 )
    {
      g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_DeleteCB<ImmersiveMonitorInfo>, 0LL);
      *((_QWORD *)this + 16) = 0LL;
    }
    *((_BYTE *)this + 264) = 0;
    ReleaseSRWLockExclusive(&SRWLock);
  }
  return ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
           a2,
           *((unsigned int *)this + 34));
}
