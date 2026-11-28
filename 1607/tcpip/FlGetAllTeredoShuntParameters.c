/*
 * XREFs of FlGetAllTeredoShuntParameters @ 0x1C01885D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTeredoShuntParameters(__int64 a1)
{
  int v1; // eax
  __int64 v4; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    *(_BYTE *)v4 = Fl6tTeredoShuntReadWrite;
    *(_QWORD *)(v4 + 8) = qword_1C01D36C8;
    *(_QWORD *)(v4 + 16) = qword_1C01D36D0;
    *(_DWORD *)(a1 + 48) = 24;
  }
  return 0LL;
}
