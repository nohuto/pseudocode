/*
 * XREFs of ?Dispatch@CSuggestFilterWorker@@UEAAJXZ @ 0x1803675B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSuggestFilterWorker::Dispatch(CSuggestFilterWorker *this)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdx

  v1 = 0LL;
  if ( *((_DWORD *)this + 19) )
    v1 = 2LL;
  if ( *((_DWORD *)this + 20) )
    v1 = (unsigned int)v1 | 1;
  v2 = *((_QWORD *)this + 20);
  v3 = *((unsigned int *)this + 21);
  *((_DWORD *)this + 20) = 1;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           v3,
           v1,
           v2);
}
