/*
 * XREFs of ?AddSwitches@CUASession@@UEAAXI@Z @ 0x18008E650
 * Callers:
 *     ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x18008BCF0 (-IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUASession::AddSwitches(CUASession *this, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *((_DWORD *)this + 4);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 405) |= 2u;
    *((_DWORD *)this + 4) = v2;
  }
}
