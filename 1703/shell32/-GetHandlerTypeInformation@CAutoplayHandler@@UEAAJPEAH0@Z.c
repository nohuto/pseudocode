/*
 * XREFs of ?GetHandlerTypeInformation@CAutoplayHandler@@UEAAJPEAH0@Z @ 0x1802DD550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetHandlerTypeInformation(CAutoplayHandler *this, int *a2, int *a3)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 52);
  if ( a3 )
    *a3 = *((_DWORD *)this + 53);
  return 0LL;
}
