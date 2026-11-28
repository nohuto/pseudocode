/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803646B4
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1803673AC (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x180364534 (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1803645D8 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18036F190 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x180454A7C (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

__int64 __fastcall COperationStatusTile::_CreateTileElement(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element *a4)
{
  unsigned int v5; // r12d
  unsigned int v6; // r13d
  int RateChart; // ebx
  int v9; // eax
  struct DirectUI::Element *v10; // r14
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rsi
  int DpiMetrics; // ebx
  float Width; // xmm6_4
  unsigned int v15; // edi
  __int64 Int; // rax
  struct DirectUI::Element *v17; // rbx
  int v18; // r8d
  struct DirectUI::IElementListener *v19; // rdx
  struct DirectUI::Element *v21; // [rsp+28h] [rbp-E0h] BYREF
  struct DirectUI::Element *v22; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v24[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  RateChart = OperationTileElement::s_CreateInstance(this, a2, a3, &v21);
  if ( RateChart >= 0 )
  {
    memset_0(v24, 0, 0x208uLL);
    v9 = StringCchPrintfW(v24, 260LL, L"eltTile%u", v5);
    v10 = v21;
    RateChart = v9;
    if ( v9 >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v21, v24);
      if ( RateChart >= 0 )
      {
        v23 = 0;
        v22 = a4;
        DirectUI::Element::StartDefer(a4, &v23);
        RateChart = DirectUI::Element::Add(a4, v10);
        if ( RateChart >= 0 )
        {
          v11 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v10, v11);
          DpiMetrics = GetDpiMetrics(2LL);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v15 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - DpiMetrics;
          Int = DirectUI::Value::CreateInt(v15, 1LL);
          v21 = 0LL;
          v17 = (struct DirectUI::Element *)Int;
          CValuePtr::Release(&v21);
          v21 = v17;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v17);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v15, v18);
          RateChart = COperationStatusTile::_CreateRateChart(this, v6, v10);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer(this, v10);
            if ( RateChart >= 0 )
            {
              if ( this )
                v19 = (COperationStatusTile *)((char *)this + 48);
              else
                v19 = 0LL;
              DirectUI::Element::AddListener(v10, v19);
              *((_QWORD *)this + 19) = v10;
              v10 = 0LL;
              *((_DWORD *)this + 133) = v5;
            }
          }
          CValuePtr::Release(&v21);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v22);
      }
    }
    if ( v10 )
      DirectUI::Element::Destroy(v10, 0);
  }
  return (unsigned int)RateChart;
}
