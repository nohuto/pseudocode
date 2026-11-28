/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x180165A60
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x180165DB4 (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18015FFEC (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x180165C68 (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180165E60 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18019581C (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
  struct OperationTileElement *v10; // r14
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v15; // edi
  __int64 Int; // rax
  struct OperationTileElement *v17; // rbx
  int v18; // r8d
  struct DirectUI::IElementListener *v19; // rdx
  struct OperationTileElement *v21; // [rsp+28h] [rbp-E0h] BYREF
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
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v15 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = DirectUI::Value::CreateInt(v15, 1LL);
          v21 = 0LL;
          v17 = (struct OperationTileElement *)Int;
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
