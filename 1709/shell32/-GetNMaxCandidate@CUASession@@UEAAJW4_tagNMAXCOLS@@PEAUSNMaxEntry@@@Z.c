/*
 * XREFs of ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800C7DB0
 * Callers:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x1800C5C10 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x1800C69CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800C6E20 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z @ 0x180456F68 (-_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetNMaxCandidate(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _OWORD *v5; // rax
  __int128 v6; // xmm1

  v3 = a1 + 24;
  v4 = 4LL;
  v5 = (_OWORD *)(532LL * a2 + v3);
  do
  {
    *a3 = *v5;
    a3[1] = v5[1];
    a3[2] = v5[2];
    a3[3] = v5[3];
    a3[4] = v5[4];
    a3[5] = v5[5];
    a3[6] = v5[6];
    a3 += 8;
    v6 = v5[7];
    v5 += 8;
    *(a3 - 1) = v6;
    --v4;
  }
  while ( v4 );
  *a3 = *v5;
  *((_DWORD *)a3 + 4) = *((_DWORD *)v5 + 4);
  return 0LL;
}
