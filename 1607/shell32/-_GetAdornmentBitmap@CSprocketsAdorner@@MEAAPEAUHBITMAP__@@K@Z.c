/*
 * XREFs of ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800124A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexForSize@@YAKKH@Z @ 0x18004219C (-IndexForSize@@YAKKH@Z.c)
 *     LoadImageRes @ 0x180042390 (LoadImageRes.c)
 */

HBITMAP __fastcall CSprocketsAdorner::_GetAdornmentBitmap(CSprocketsAdorner *this, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  ICONINFO *v6; // rdi
  HICON ImageW; // rax
  HICON v9; // rbx

  v4 = IndexForSize(a2, a2);
  v6 = (ICONINFO *)(v5 + 32LL * v4);
  if ( !v6->hbmColor )
  {
    if ( (unsigned int)LoadImageRes() )
    {
      ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
      v9 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, v6);
        DestroyIcon(v9);
      }
    }
  }
  return v6->hbmColor;
}
