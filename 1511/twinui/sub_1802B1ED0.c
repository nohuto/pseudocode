/*
 * XREFs of sub_1802B1ED0 @ 0x1802B1ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 *     sub_180550364 @ 0x180550364 (sub_180550364.c)
 */

HRESULT __fastcall sub_1802B1ED0(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  void **v4; // rsi
  __int64 *v6; // rcx
  HRESULT result; // eax

  v4 = (void **)(a1 + 240);
  v6 = (__int64 *)(a1 + 240);
  if ( (a4 & 8) != 0 )
  {
    sub_180008184(v6);
    result = SHCreateItemFromParsingName(a3, 0LL, &stru_180612478, v4);
  }
  else
  {
    sub_180008184(v6);
    result = sub_180550364(a3);
  }
  if ( result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 248));
    result = SHCreateShellItemArrayFromShellItem((IShellItem *)*v4, &stru_18061F928, (void **)(a1 + 248));
    if ( result >= 0 )
    {
      *(_QWORD *)(a1 + 32) = a2;
      *(_DWORD *)(a1 + 392) = a4;
      return sub_1802B5418(a1 - 16);
    }
  }
  return result;
}
