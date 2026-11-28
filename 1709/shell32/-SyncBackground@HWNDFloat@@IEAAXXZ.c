/*
 * XREFs of ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x1800F5D40
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800F5F50 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800F6580 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z @ 0x1800F5E30 (-ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z.c)
 */

void __fastcall HWNDFloat::SyncBackground(HWNDFloat *this)
{
  void *v2; // rcx
  struct DirectUI::Value *Value; // rbx
  struct DirectUI::Value *v4; // rbx

  if ( !DirectUI::Element::IsDestroyed(this) )
  {
    v2 = (void *)*((_QWORD *)this + 35);
    *((_DWORD *)this + 68) = 0;
    *((_DWORD *)this + 72) = 0;
    if ( v2 )
    {
      DeleteObject(v2);
      *((_QWORD *)this + 35) = 0LL;
    }
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    HWNDFloat::ColorAndBrushFromValue(this, Value, (unsigned int *)this + 68, (HBRUSH *)this + 35);
    DirectUI::Value::Release(Value);
    v4 = DirectUI::Element::GetValue(
           this,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
           2,
           0LL);
    HWNDFloat::ColorAndBrushFromValue(this, v4, (unsigned int *)this + 72, 0LL);
    DirectUI::Value::Release(v4);
    RedrawWindow(*((HWND *)this + 25), 0LL, 0LL, 0x81u);
  }
}
