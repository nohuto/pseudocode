/*
 * XREFs of ?s_Callback@CBaseRPCTimeout@@CAXPEAXE@Z @ 0x1801A18C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::s_Callback(_BYTE *lpParameter, unsigned __int8 __formal)
{
  if ( CoCancelCall(*(_DWORD *)lpParameter, 0) >= 0 )
    lpParameter[4] = 1;
}
