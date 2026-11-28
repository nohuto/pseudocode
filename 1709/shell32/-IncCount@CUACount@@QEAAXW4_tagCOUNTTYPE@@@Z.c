/*
 * XREFs of ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x1800C5DDC
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C7A54 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x1800C7CE0 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 */

void __fastcall CUACount::IncCount(__int64 a1, int a2)
{
  CUASession *v2; // rcx
  void (*v3)(void); // rax

  if ( !a2 )
  {
    ++*(_DWORD *)(a1 + 4);
    v3 = *(void (**)(void))(**(_QWORD **)(a1 + 72) + 16LL);
    goto LABEL_7;
  }
  if ( a2 != 1 )
    return;
  ++*(_DWORD *)(a1 + 8);
  v2 = *(CUASession **)(a1 + 72);
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 32LL);
  if ( (char *)v3 != (char *)CUASession::AddSwitches )
  {
LABEL_7:
    v3();
    return;
  }
  CUASession::AddSwitches(v2, 1u);
}
