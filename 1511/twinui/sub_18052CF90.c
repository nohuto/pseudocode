/*
 * XREFs of sub_18052CF90 @ 0x18052CF90
 * Callers:
 *     sub_18052BFEC @ 0x18052BFEC (sub_18052BFEC.c)
 *     sub_18052C740 @ 0x18052C740 (sub_18052C740.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18052CF90(__int64 a1, char a2)
{
  HANDLE CurrentThread; // rsi
  int result; // eax
  int v6; // edx

  CurrentThread = GetCurrentThread();
  result = GetThreadPriority(CurrentThread);
  if ( a2 )
  {
    if ( result > 0 )
      return result;
    v6 = 1;
    *(_DWORD *)(a1 + 104) = result;
    goto LABEL_7;
  }
  v6 = *(_DWORD *)(a1 + 104);
  if ( v6 != -3 && *(_DWORD *)(a1 + 108) == result )
  {
    *(_DWORD *)(a1 + 104) = -3;
LABEL_7:
    *(_DWORD *)(a1 + 108) = v6;
    return SetThreadPriority(CurrentThread, v6);
  }
  return result;
}
