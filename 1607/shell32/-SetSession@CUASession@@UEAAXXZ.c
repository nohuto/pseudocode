/*
 * XREFs of ?SetSession@CUASession@@UEAAXXZ @ 0x1801C0360
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CUASession::SetSession(CUASession *this)
{
  int *v1; // rdi
  int v3; // ebx

  v1 = (int *)((char *)this + 8);
  v3 = *((_DWORD *)this + 2) + 1;
  memset_0((char *)this + 8, 0, 0x64CuLL);
  *((_DWORD *)this + 405) |= 2u;
  *v1 = v3;
}
