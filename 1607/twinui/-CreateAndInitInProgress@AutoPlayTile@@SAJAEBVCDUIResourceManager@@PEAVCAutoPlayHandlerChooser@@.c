/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1802E1B8C
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1802E3920 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1802E0F58 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1802E26DC (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805742A0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        const struct CDUIResourceManager *a1,
        struct CAutoPlayHandlerChooser *a2,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        unsigned int a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element **v9; // r15
  AutoPlayTile *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  AutoPlayTile *v16; // rdi
  int inited; // ebx
  unsigned __int16 **v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  const unsigned __int16 *v23; // rsi
  const unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned int *v31; // [rsp+20h] [rbp-58h]
  unsigned int *v32; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *v33; // [rsp+80h] [rbp+8h] BYREF

  v33 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = v13;
  if ( v13 )
  {
    v18 = (unsigned __int16 **)((char *)v13 + 408);
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( a4[v20] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a4, v20, (__int64)v31, v18);
    if ( inited < 0 )
      goto LABEL_25;
    do
      ++v19;
    while ( a5[v19] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v22, v21, a5, v19, (__int64)v32, (unsigned __int16 **)v16 + 52);
    if ( inited < 0 )
      goto LABEL_25;
    *((_QWORD *)v16 + 50) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 42, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 0xBu, a3, 0LL);
    if ( inited < 0 )
      goto LABEL_25;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v16,
               a3,
               0LL,
               &v33);
    if ( inited < 0 )
      goto LABEL_25;
    v23 = a6;
    v24 = a7;
    v25 = a6;
    *((_DWORD *)v16 + 106) = a8;
    inited = AutoPlayTile::InitUI(v16, v24, v25, 0LL);
    if ( inited < 0 )
      goto LABEL_25;
    inited = DirectUI::Element::SetAccName(v16, v23);
    if ( inited < 0 )
      goto LABEL_25;
    inited = DirectUI::Element::SetID(v16, v23);
    if ( inited < 0 )
      goto LABEL_25;
    v26 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(v33, v26);
    inited = Descendent ? DirectUI::Element::SetLayoutPos(Descendent, -3) : -2147418113;
    if ( inited < 0 )
      goto LABEL_25;
    v28 = StrToID(L"eProgress");
    v29 = DirectUI::Element::FindDescendent(v33, v28);
    inited = v29 ? DirectUI::Element::SetLayoutPos(v29, 1) : -2147418113;
    if ( inited < 0 )
      goto LABEL_25;
    if ( (dword_180789810 & 1) == 0 )
    {
      dword_18078883C = 1;
      dword_180789810 |= 1u;
      xmmword_180788828 = DEVPKEY_DeviceSetup_DCA_State;
      dword_180788838 = 12;
      qword_180788840 = 0LL;
    }
    inited = DevCreateObjectQuery(
               2LL,
               1LL,
               1LL,
               &xmmword_180788828,
               0,
               0LL,
               AutoPlayTile::DownloadStateChange,
               v16,
               (char *)v16 + 392);
    if ( inited < 0 )
    {
LABEL_25:
      DirectUI::Element::Destroy(v16, 1);
    }
    else
    {
      *((_DWORD *)v16 + 96) = 1;
      *((_DWORD *)v16 + 107) = 0;
      *v9 = v16;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
