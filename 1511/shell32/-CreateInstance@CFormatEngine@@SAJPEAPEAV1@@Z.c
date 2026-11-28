/*
 * XREFs of ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x180248FC8
 * Callers:
 *     CFormatEngine_CreateInstance @ 0x18024DAD0 (CFormatEngine_CreateInstance.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x18041BF14 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x18024AD90 (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18024B090 (-Release@CFormatEngine@@UEAAKXZ.c)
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
