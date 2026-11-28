/*
 * XREFs of ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x18001E8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexForSize@@YAKKH@Z @ 0x1800D3CBC (-IndexForSize@@YAKKH@Z.c)
 *     LoadImageRes @ 0x1800D3DB8 (LoadImageRes.c)
 */

HBITMAP __fastcall CSprocketsAdorner::_GetAdornmentBitmap(CSprocketsAdorner *this, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r9
  ICONINFO *v6; // rdi
  HICON ImageW; // rax
  HICON v8; // rbx

  v4 = IndexForSize(a2, a2);
  v6 = (ICONINFO *)((char *)this + 32 * v4 + v5);
  if ( !v6->hbmColor )
  {
    if ( (unsigned int)LoadImageRes() )
    {
      ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
      v8 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, v6);
        DestroyIcon(v8);
      }
    }
  }
  return v6->hbmColor;
}
