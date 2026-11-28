/*
 * XREFs of sub_1803C1BDC @ 0x1803C1BDC
 * Callers:
 *     sub_1803AFAF0 @ 0x1803AFAF0 (sub_1803AFAF0.c)
 *     sub_1803C1A34 @ 0x1803C1A34 (sub_1803C1A34.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803C1BDC(__int64 a1)
{
  int result; // eax
  const unsigned __int16 *v2; // rdx

  result = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( *(_DWORD *)(a1 + 8) == 4720 )
    {
      v2 = L"GoldBarClass";
    }
    else
    {
      v2 = L"InstallStatusWallpaperActiveClass";
      if ( !*(_BYTE *)(a1 + 12) )
        v2 = L"InstallStatusClass";
    }
    return DirectUI::Element::SetClass(*(DirectUI::Element **)a1, v2);
  }
  return result;
}
