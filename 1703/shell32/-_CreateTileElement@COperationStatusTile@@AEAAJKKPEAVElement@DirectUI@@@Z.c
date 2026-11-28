/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1802ABF18
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1802AEA38 (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1802ABD78 (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1802ABE20 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1802B61D4 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1803D062C (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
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
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v15; // edi
  __int64 Int; // rax
  struct DirectUI::Element *v17; // rbx
  int v18; // r8d
  struct DirectUI::Element *v20; // [rsp+28h] [rbp-E0h] BYREF
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v23[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  RateChart = OperationTileElement::s_CreateInstance(this, a2, a3, &v20);
  if ( RateChart >= 0 )
  {
    memset_0(v23, 0, 0x208uLL);
    v9 = StringCchPrintfW(v23, 260LL, L"eltTile%u", v5);
    v10 = v20;
    RateChart = v9;
    if ( v9 >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v20, v23);
      if ( RateChart >= 0 )
      {
        v22 = 0;
        v21 = a4;
        DirectUI::Element::StartDefer(a4, &v22);
        RateChart = DirectUI::Element::Add(a4, v10);
        if ( RateChart >= 0 )
        {
          v11 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v10, v11);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v15 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = DirectUI::Value::CreateInt(v15, 1LL);
          v20 = 0LL;
          v17 = (struct DirectUI::Element *)Int;
          CValuePtr::Release(&v20);
          v20 = v17;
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
              DirectUI::Element::AddListener(
                v10,
                (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              *((_QWORD *)this + 19) = v10;
              v10 = 0LL;
              *((_DWORD *)this + 133) = v5;
            }
          }
          CValuePtr::Release(&v20);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
      }
    }
    if ( v10 )
      DirectUI::Element::Destroy(v10, 0);
  }
  return (unsigned int)RateChart;
}
