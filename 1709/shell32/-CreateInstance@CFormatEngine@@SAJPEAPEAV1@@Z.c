/*
 * XREFs of ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x1801EEDB0
 * Callers:
 *     CFormatEngine_CreateInstance @ 0x1801F3D30 (CFormatEngine_CreateInstance.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x1803AD758 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x1801F0B8C (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1801F11F0 (-Release@CFormatEngine@@UEAAKXZ.c)
 */

__int64 __fastcall CFormatEngine::CreateInstance(struct CFormatEngine **a1)
{
  int FMIFS; // edi
  char *v3; // rbx

  *a1 = 0LL;
  FMIFS = -2147024882;
  v3 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x360);
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &CFormatEngine::`vftable';
    *((_DWORD *)v3 + 36) = 0;
    *((_WORD *)v3 + 334) = 0;
    *((_DWORD *)v3 + 28) = 1;
    *(_QWORD *)(v3 + 124) = 0LL;
    *((_WORD *)v3 + 74) = 0;
    *((_QWORD *)v3 + 86) = 0LL;
    *((_DWORD *)v3 + 197) = 0;
    *((_DWORD *)v3 + 208) = 1;
    *((_DWORD *)v3 + 210) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    FMIFS = LoadFMIFS((struct FMIFS *)(v3 + 24));
    if ( FMIFS >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v3 + 2);
      *a1 = (struct CFormatEngine *)v3;
    }
    CFormatEngine::Release((CFormatEngine *)v3);
  }
  return (unsigned int)FMIFS;
}
