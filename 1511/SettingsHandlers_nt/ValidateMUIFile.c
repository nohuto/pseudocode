/*
 * XREFs of ValidateMUIFile @ 0x180222094
 * Callers:
 *     LoadMUIFileV @ 0x180222120 (LoadMUIFileV.c)
 * Callees:
 *     RcConfig_Load @ 0x180222054 (RcConfig_Load.c)
 */

__int64 __fastcall ValidateMUIFile(HMODULE a1, HMODULE a2)
{
  unsigned int v2; // ebx
  HRSRC v4; // rdi
  HRSRC v5; // rax
  HRSRC v6; // rcx
  __int64 v7; // rax

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  v4 = RcConfig_Load(a1);
  v5 = RcConfig_Load(a2);
  v6 = v5;
  if ( !v4 || !v5 )
  {
    SetLastError(0xDu);
    return 0LL;
  }
  if ( *(_DWORD *)v4 == -20054323 && *(_DWORD *)v5 == -20054323 )
  {
    v7 = *(_QWORD *)(v4 + 7) - *(_QWORD *)(v5 + 7);
    if ( !v7 )
      v7 = *(_QWORD *)(v4 + 9) - *(_QWORD *)(v6 + 9);
    if ( !v7 )
      return 1;
  }
  return v2;
}
