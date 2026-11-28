/*
 * XREFs of _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x1800808D0
 * Callers:
 *     CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___ @ 0x1800FE0EC (CPlaybackManager--ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator()(
        IImmersiveApplication *pApplication,
        __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( pApplication->QueryInterface
    || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2), (int)result >= 0) )
  {
    if ( !pApplication[1].QueryInterface )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
    if ( (int)result >= 0 )
    {
      if ( !pApplication[2].QueryInterface )
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
      if ( (int)result >= 0 && !pApplication[3].QueryInterface )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
    }
  }
  return result;
}
