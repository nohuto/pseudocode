/*
 * XREFs of CBurnAudioCDExtension_CreateInstance @ 0x1801B93E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x1801ACCD0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x60);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
      v6[2] = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
      v6[3] = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
      v6[4] = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
      v6[5] = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
      *((_DWORD *)v6 + 12) = 1;
      *((_DWORD *)v6 + 20) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1804FF1C0, a2, a3);
      CBurnAudioCDExtension::Release((CBurnAudioCDExtension *)v7);
    }
  }
  return v5;
}
