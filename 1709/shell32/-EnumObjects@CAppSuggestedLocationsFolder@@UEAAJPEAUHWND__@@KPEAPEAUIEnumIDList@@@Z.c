/*
 * XREFs of ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180338930
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAppSuggestedLocationsFolderEnum@@QEAA@PEAVCAppSuggestedLocationsFolder@@@Z @ 0x1803386CC (--0CAppSuggestedLocationsFolderEnum@@QEAA@PEAVCAppSuggestedLocationsFolder@@@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x180339090 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::EnumObjects(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        __int64 a3,
        struct IEnumIDList **a4)
{
  CAppSuggestedLocationsFolderEnum *v6; // rax
  CAppSuggestedLocationsFolderEnum *v7; // rdi
  unsigned int v8; // ebx

  *a4 = 0LL;
  v6 = (CAppSuggestedLocationsFolderEnum *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v6 )
    v7 = CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum(
           v6,
           (CAppSuggestedLocationsFolder *)((char *)this - 40));
  else
    v7 = 0LL;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_180500CC0, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CAppSuggestedLocationsFolderEnum::Release(v7);
  }
  return v8;
}
