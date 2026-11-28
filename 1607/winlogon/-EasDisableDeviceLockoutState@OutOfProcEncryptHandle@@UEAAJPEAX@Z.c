/*
 * XREFs of ?EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x14006A810
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x14006ABD0 (-HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z.c)
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasDisableDeviceLockoutState(
        OutOfProcEncryptHandle *this,
        void *a2)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D9A8, 6u, 0LL, *((_QWORD *)this + 1)).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
