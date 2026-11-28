/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1802E1A98
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1802E1258 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1802E0F58 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1802E4B20 (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805742A0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        const unsigned __int16 *a4,
        int a5,
        DirectUI::TouchButton **a6)
{
  DirectUI::TouchButton **v6; // rsi
  AutoPlayTile *v10; // rax
  DirectUI::TouchButton *v11; // rbx
  int v12; // edi
  int v13; // eax
  struct DirectUI::Element *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)v10 + 47, (__int64)a3);
    v12 = DirectUI::TouchButton::Initialize(v11, 0xBu, a2, 0LL);
    if ( v12 < 0
      || (v12 = CDUIResourceManager::CreateElement(
                  (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
                  L"AutoPlayTile",
                  v11,
                  a2,
                  0LL,
                  &v15),
          v12 < 0)
      || (v12 = AutoPlayTile::_Init(v11, a3, a4), v12 < 0) )
    {
      DirectUI::Element::Destroy(v11, 1);
    }
    else
    {
      v13 = a5;
      *((_DWORD *)v11 + 96) = 0;
      *((_DWORD *)v11 + 107) = v13;
      *v6 = v11;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
