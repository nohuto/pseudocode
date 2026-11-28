/*
 * XREFs of ?GetSessionId@CUASession@@UEAAIXZ @ 0x18008E6C0
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetSessionId(CUASession *this)
{
  return *((unsigned int *)this + 2);
}
