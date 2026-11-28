/*
 * XREFs of ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1804841A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x180483400 (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1804835D4 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x180483B0C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 */

void __fastcall CMCEnumJob::v_DoWork(CMCEnumJob *this)
{
  signed int Candidates; // edi
  HDSA v3; // rax
  int v4; // ebx
  int **v5; // r14
  int v6; // eax
  int *v7; // rax

  Candidates = -2147024882;
  v3 = g_pfn_DSA_Create(24, 20);
  v4 = 0;
  v5 = (int **)((char *)this + 64);
  *((_QWORD *)this + 8) = v3;
  if ( v3 )
  {
    Candidates = CMCEnumJob::_ExtractCandidates(this);
    if ( Candidates >= 0 )
    {
      Candidates = CMCEnumJob::_RemoveDuplicates(this);
      if ( Candidates >= 0 )
      {
        Candidates = CMCEnumJob::_GenerateIndex(this);
        if ( Candidates >= 0 )
        {
          if ( *v5 )
            v6 = **v5;
          else
            v6 = 0;
          if ( v6 )
          {
            v7 = (int *)*((_QWORD *)this + 9);
            if ( v7 )
              v4 = *v7;
            Candidates = v4 == 0 ? 0x80004005 : 0;
          }
          else
          {
            Candidates = -2147467259;
          }
        }
      }
    }
  }
  CMCJob::SendResults((HWND *)this, 0x400u, (WPARAM)this + 64, Candidates);
}
