/*
 * XREFs of ?InternalRelease@?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E4CC
 * Callers:
 *     _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1801FED20 (_dynamic_atexit_destructor_for__CEdgeInvoker--s_spTimerInstance__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
