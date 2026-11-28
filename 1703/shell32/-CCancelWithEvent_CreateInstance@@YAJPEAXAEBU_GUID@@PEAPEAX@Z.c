/*
 * XREFs of ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800F1190
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800F04C0 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1800E1D60 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 *     ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1DB0 (-QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHDuplicateHandle@@YAJPEAXPEAPEAX@Z @ 0x1800F9BC0 (-SHDuplicateHandle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CCancelWithEvent_CreateInstance(HANDLE hSourceHandle, const struct _GUID *a2, void **a3)
{
  int Interface; // edi
  IUnknown *v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    v6[2].lpVtbl = 0LL;
    v6->lpVtbl = (struct IUnknownVtbl *)&CCancelWithEvent::`vftable';
    LODWORD(v6[1].lpVtbl) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = SHDuplicateHandle(hSourceHandle, (LPHANDLE)&v7[2].lpVtbl);
    if ( Interface >= 0 )
      Interface = CCancelWithEvent::QueryInterface(v7, &GUID_00000029_0000_0000_c000_000000000046, a3);
    CCancelWithEvent::Release((CCancelWithEvent *)v7);
  }
  return (unsigned int)Interface;
}
