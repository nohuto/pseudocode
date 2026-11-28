/*
 * XREFs of ?_ForceReloadSession@@YAXPEBU_GUID@@@Z @ 0x1804CEBFC
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     sub_18008B3FC @ 0x18008B3FC (sub_18008B3FC.c)
 */

void __fastcall _ForceReloadSession(struct _GUID *a1)
{
  struct CUADBLog * near *v1; // rax

  v1 = sub_18008B3FC(a1);
  if ( v1 )
    *((_DWORD *)v1 + 305) = 1;
}
