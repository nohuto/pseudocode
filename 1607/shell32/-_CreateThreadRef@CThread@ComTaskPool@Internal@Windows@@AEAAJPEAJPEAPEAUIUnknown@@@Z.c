/*
 * XREFs of ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1800D89CC
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800D855C (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(
        Windows::Internal::ComTaskPool::CThread *this,
        int *a2,
        struct IUnknown **a3)
{
  HRESULT v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  IUnknown *ppunk; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  ppunk = 0LL;
  v5 = SHCreateThreadRef(a2, &ppunk);
  if ( v5 < 0 )
    goto LABEL_11;
  v11 = 0LL;
  v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
         ppunk,
         &GUID_853513c1_37ae_4cec_b347_ec9ead33065a,
         &v11);
  *((_BYTE *)this + 120) = v6 >= 0;
  if ( v6 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *((_QWORD *)this + 14));
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v5 < 0 )
  {
LABEL_11:
    v8 = ppunk;
  }
  else
  {
    v8 = 0LL;
    *a3 = ppunk;
  }
  if ( v8 )
  {
    ppunk = 0LL;
    ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
