/*
 * XREFs of ?ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z @ 0x18012F978
 * Callers:
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x18012F9F0 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ColorAndBrushFromValue(
        HWNDFloat *this,
        struct DirectUI::Value *a2,
        unsigned int *a3,
        HBRUSH *a4)
{
  unsigned int Int; // eax
  __int64 v9; // rax
  COLORREF v10; // ecx
  const struct DirectUI::Fill *Fill; // rax
  int v12; // ebx
  int v13; // ebx

  if ( DirectUI::Value::GetType(a2) == 1 )
  {
    Int = DirectUI::Value::GetInt(a2);
    v9 = ARGBColorFromEnumI(Int) & 0xFFFFFF;
    *a3 = v9;
    if ( !a4 )
      return;
    v10 = v9;
    goto LABEL_4;
  }
  if ( DirectUI::Value::GetType(a2) == 9 )
  {
    Fill = DirectUI::Value::GetFill(a2);
    v12 = *((_DWORD *)Fill + 2);
    if ( HIBYTE(v12) >= 0xFAu && *(_BYTE *)Fill == 2 )
    {
      v13 = v12 & 0xFFFFFF;
      DirectUI::Element::GetColorize(this);
      *a3 = v13;
      if ( a4 )
      {
        v10 = v13;
LABEL_4:
        *a4 = CreateSolidBrush(v10);
      }
    }
  }
}
