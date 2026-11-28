/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180153750
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x1800B4FD8 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 * Callees:
 *     ceilf_0 @ 0x1801752B2 (ceilf_0.c)
 *     expf_0 @ 0x1801752BE (expf_0.c)
 *     logf_0 @ 0x1801752EE (logf_0.c)
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v3; // ebx
  float v4; // xmm6_4
  float v5; // xmm0_4
  float v6; // xmm0_4

  v3 = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10);
  v4 = (float)(int)(GetTickCount() - *((_DWORD *)a2 + 11)) / 20000.0;
  v5 = logf_0(2.0);
  v6 = expf_0(COERCE_FLOAT(COERCE_UNSIGNED_INT(v4 * v5) ^ _xmm));
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)ceilf_0(v6 * (float)v3);
}
