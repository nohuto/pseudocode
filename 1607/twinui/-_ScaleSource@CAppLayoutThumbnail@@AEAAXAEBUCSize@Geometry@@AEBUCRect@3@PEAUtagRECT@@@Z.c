/*
 * XREFs of ?_ScaleSource@CAppLayoutThumbnail@@AEAAXAEBUCSize@Geometry@@AEBUCRect@3@PEAUtagRECT@@@Z @ 0x1803485C4
 * Callers:
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180347A10 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutThumbnail::_ScaleSource(
        CAppLayoutThumbnail *this,
        const struct Geometry::CSize *a2,
        const struct Geometry::CRect *a3,
        struct tagRECT *a4)
{
  int v4; // eax
  int v6; // ecx
  int v8; // ebx
  int v9; // edi
  float v10; // xmm1_4
  float v11; // xmm2_4

  v4 = *(_DWORD *)a2;
  v6 = *((_DWORD *)a2 + 1);
  v8 = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
  v9 = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  v10 = (float)*(int *)a2 / (float)v6;
  v11 = (float)v8 / (float)v9;
  if ( v10 <= v11 )
  {
    if ( v11 > v10 )
      v8 = MulDiv(v9, v4, v6);
  }
  else
  {
    v9 = MulDiv(v8, v6, v4);
  }
  SetRect(a4, *(_DWORD *)a3, *((_DWORD *)a3 + 1), *(_DWORD *)a3 + v8, *((_DWORD *)a3 + 1) + v9);
}
