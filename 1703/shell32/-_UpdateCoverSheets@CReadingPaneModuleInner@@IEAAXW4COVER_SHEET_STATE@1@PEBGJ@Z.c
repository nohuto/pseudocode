/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18000C760
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000CC60 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803981B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180398800 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x18000CBEC (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  int *v4; // rax
  int v5; // edi
  unsigned int v6; // r14d
  BOOL v11; // ebp
  int v12; // r8d
  int v13; // edx
  void *v15; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v17[4]; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]

  v4 = v17;
  v5 = 0;
  v18 = 2;
  *(__m128i *)v17 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = 0;
  v19 = 50258;
  while ( 1 )
  {
    v11 = *v4 == a2;
    if ( *v4 == a2 )
      break;
    ++v6;
    v4 += 2;
    if ( v6 >= 3 )
      goto LABEL_6;
  }
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), 10);
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              (int)g_hinst,
              v17[2 * v6 + 1],
              v12,
              (int)ResourceStringAllocCopyExLocalAlloc,
              v15,
              &hMem) >= 0 )
  {
    CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), -1);
LABEL_6:
  if ( !v11 )
  {
    switch ( a2 )
    {
      case 3:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), 10);
        CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
        break;
      case 4:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
        break;
      case 5:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
        v13 = -3;
LABEL_17:
        LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), v13);
        goto LABEL_7;
      default:
        goto LABEL_7;
    }
    v13 = -1;
    goto LABEL_17;
  }
LABEL_7:
  *(_DWORD *)(a1 + 296) = a4;
  LOBYTE(v5) = a2 != 0;
  *(_DWORD *)(a1 + 292) = v5;
  return (int)v4;
}
