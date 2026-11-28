/*
 * XREFs of ?SendResults@CMCJob@@IEAAJI_K_J@Z @ 0x18047F6B8
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x180480CD0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 *     ?v_DoWork@CMCSearchJob@@UEAAXXZ @ 0x180480DA0 (-v_DoWork@CMCSearchJob@@UEAAXXZ.c)
 * Callees:
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18047EB68 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCJob::SendResults(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  unsigned int v8; // ebx

  v8 = -2147467260;
  if ( (unsigned int)CMCJob::CanContinue((HANDLE *)this) )
    return SendMessageW(this[1], a2, a3, a4) == 0 ? 0x80004005 : 0;
  return v8;
}
