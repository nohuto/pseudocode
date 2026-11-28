/*
 * XREFs of ?EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z @ 0x1400702A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x14007037C (-HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z.c)
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasUpdateDeviceLockoutState(
        OutOfProcEncryptHandle *this,
        void *a2,
        unsigned __int8 *a3,
        int a4)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_140073480, 5u, 0LL, *((_QWORD *)this + 1), a3, a4).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
