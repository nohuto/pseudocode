/*
 * XREFs of ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x180083C18
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180084EB8 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x1800864C0 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 */

void __fastcall CUACount::IncCount(__int64 a1, int a2)
{
  CUASession *v2; // rcx
  void (__fastcall *v3)(CUASession *__hidden, unsigned int); // rax
  CUASession *v4; // rcx

  if ( !a2 )
  {
    ++*(_DWORD *)(a1 + 4);
    v4 = *(CUASession **)(a1 + 72);
    v3 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v4 + 16LL);
    if ( v3 == CUASession::AddLaunches )
    {
      CUASession::AddLaunches(v4, 1u);
      return;
    }
    goto LABEL_8;
  }
  if ( a2 != 1 )
    return;
  ++*(_DWORD *)(a1 + 8);
  v2 = *(CUASession **)(a1 + 72);
  v3 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v2 + 32LL);
  if ( v3 != CUASession::AddSwitches )
  {
LABEL_8:
    ((void (*)(void))v3)();
    return;
  }
  CUASession::AddSwitches(v2, 1u);
}
