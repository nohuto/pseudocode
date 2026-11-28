/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180118590
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180426310 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x180118550 (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  int v4; // esi
  int *v8; // rcx
  int v9; // ebp
  unsigned __int16 v11; // r8
  int result; // eax
  int v13; // edx
  void *v14; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v16[4]; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+48h] [rbp-40h]
  int v18; // [rsp+4Ch] [rbp-3Ch]

  v4 = 0;
  v17 = 2;
  v18 = 50258;
  v8 = v16;
  v9 = 1;
  *(__m128i *)v16 = _mm_load_si128((const __m128i *)&_xmm);
  do
  {
    if ( *v8 == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), 10);
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  (unsigned int)v16[2 * v4 + 1],
                  v11,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v14,
                  (char *)&hMem) >= 0 )
      {
        CReadingPaneModuleInner::_SetCoverSheetText((DirectUI::Element **)a1, (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_5;
    }
    ++v4;
    v8 += 2;
    result = v4;
  }
  while ( (unsigned __int64)v4 < 3 );
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), 10);
      CReadingPaneModuleInner::_SetCoverSheetText((DirectUI::Element **)a1, a3);
LABEL_5:
      result = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), -1);
      break;
    case 4:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
      v13 = -1;
      goto LABEL_15;
    case 5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
      v13 = -3;
LABEL_15:
      result = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), v13);
      goto LABEL_8;
  }
  if ( !a2 )
    v9 = 0;
LABEL_8:
  *(_DWORD *)(a1 + 292) = v9;
  *(_DWORD *)(a1 + 296) = a4;
  return result;
}
