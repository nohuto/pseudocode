/*
 * XREFs of __GSHandlerCheck_EH @ 0x18015A67C
 * Callers:
 *     <none>
 * Callees:
 *     __CxxFrameHandler3 @ 0x18014B918 (__CxxFrameHandler3.c)
 *     sub_180157FA4 @ 0x180157FA4 (sub_180157FA4.c)
 */

__int64 __fastcall _GSHandlerCheck_EH(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v6; // r8d
  int v7; // r11d

  v4 = *(_QWORD *)(a4 + 56);
  sub_180157FA4(a2, a4);
  v6 = 1;
  v7 = *(_DWORD *)(v4 + 4) & 2;
  if ( (*(_DWORD *)(a1 + 4) & 0x66) == 0 )
    v7 = *(_DWORD *)(v4 + 4) & 1;
  if ( v7 )
    return (unsigned int)_CxxFrameHandler3();
  return v6;
}
