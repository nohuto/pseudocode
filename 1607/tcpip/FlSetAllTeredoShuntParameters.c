/*
 * XREFs of FlSetAllTeredoShuntParameters @ 0x1C01888C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllTeredoShuntParameters(__int64 a1)
{
  char *v1; // rax
  char v2; // al

  v1 = *(char **)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v1 )
    return 3221225485LL;
  v2 = *v1;
  if ( Fl6tTeredoShuntReadWrite != v2 )
    Fl6tTeredoShuntReadWrite = v2;
  return 0LL;
}
