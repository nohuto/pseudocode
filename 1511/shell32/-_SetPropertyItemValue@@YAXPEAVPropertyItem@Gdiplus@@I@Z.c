/*
 * XREFs of ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z @ 0x18030D1F4
 * Callers:
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x18030C9F4 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _SetPropertyItemValue(struct Gdiplus::PropertyItem *a1, int a2)
{
  if ( *((_WORD *)a1 + 4) == 3 && *((_DWORD *)a1 + 1) == 2 )
  {
    **((_WORD **)a1 + 2) = a2;
  }
  else if ( *((_WORD *)a1 + 4) == 4 && *((_DWORD *)a1 + 1) == 4 )
  {
    **((_DWORD **)a1 + 2) = a2;
  }
}
