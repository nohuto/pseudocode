/*
 * XREFs of ?GetSessionId@CUASession@@UEAAIXZ @ 0x1800C7E30
 * Callers:
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x1800C5CE4 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetSessionId(CUASession *this)
{
  return *((unsigned int *)this + 2);
}
