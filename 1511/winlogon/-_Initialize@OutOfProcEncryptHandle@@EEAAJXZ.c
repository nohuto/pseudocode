/*
 * XREFs of ?_Initialize@OutOfProcEncryptHandle@@EEAAJXZ @ 0x140058EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall OutOfProcEncryptHandle::_Initialize(OutOfProcEncryptHandle *this)
{
  return OutOfProcEncryptHandle::WepHostClientInitializeRPC(this);
}
