/*
 * XREFs of LfsVerifyLogFile @ 0x1C02037B4
 * Callers:
 *     NtfsPerformVerifyOperation @ 0x1C0201750 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019080 (LfsReleaseLfcb.c)
 *     LfsReleaseLch @ 0x1C0019150 (LfsReleaseLch.c)
 */

bool __fastcall LfsVerifyLogFile(__int64 a1, __int64 a2)
{
  bool v2; // di
  _WORD *v5; // rax
  unsigned int *v6; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // r8

  v2 = 0;
  if ( !a1 )
    return 0;
  if ( *(_WORD *)a1 != 2049 )
    return 0;
  v5 = *(_WORD **)(a1 + 24);
  if ( v5 )
  {
    if ( *v5 != 2051 )
      return 0;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(unsigned int **)(a1 + 24);
  if ( !v6 || v6[138] )
  {
    LfsReleaseLch(a1);
    return 0;
  }
  v8 = v6[10];
  if ( (unsigned int)v8 <= 0x2000 && *(_DWORD *)a2 == 1381258066 )
  {
    v9 = *(unsigned __int16 *)(a2 + 24);
    if ( v9 + 224 < v8 )
      v2 = *(_DWORD *)(v9 + a2 + 40) == v6[122];
  }
  LfsReleaseLfcb((__int64)v6);
  return v2;
}
