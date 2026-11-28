/*
 * XREFs of ?AddUserTime@CUASession@@UEAAXK@Z @ 0x18008E630
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUASession::AddUserTime(CUASession *this, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *((_DWORD *)this + 5);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 405) |= 2u;
    *((_DWORD *)this + 5) = v2;
  }
}
