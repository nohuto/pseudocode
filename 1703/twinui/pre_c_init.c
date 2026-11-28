/*
 * XREFs of pre_c_init @ 0x1800FE240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall pre_c_init()
{
  void (__fastcall **v0)(); // rax

  v0 = (void (__fastcall **)())malloc(0x100uLL);
  _onexitbegin = v0;
  _onexitend = v0;
  if ( !v0 )
    return 1LL;
  *v0 = 0LL;
  return 0LL;
}
