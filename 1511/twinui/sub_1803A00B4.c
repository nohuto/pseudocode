/*
 * XREFs of sub_1803A00B4 @ 0x1803A00B4
 * Callers:
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_1803A00B4(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v3; // ecx
  bool v4; // cf
  const wchar_t *v5; // rdx

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v3 = a2 - 1;
    v4 = a2 == 1;
    v5 = L"ZoomTileElement";
    if ( !v4 && v3 != 1 )
      return 0LL;
    return v5;
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        return L"GridDesktopAppTile";
      case 2:
        return L"GridImmersiveAppTile";
      case 3:
        return L"ToastTile";
      default:
        if ( (unsigned int)(a2 - 4) <= 1 )
          return L"ListTile";
        break;
    }
  }
  return (const wchar_t *)v2;
}
