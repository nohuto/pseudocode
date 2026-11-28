/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18006D0EC
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18006D054 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18008464C (-IsHighContrast@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        unsigned int a4)
{
  int SysColor; // ebx
  int v9; // ebp
  DirectUI::Value *Value; // rsi
  int v11; // eax
  unsigned int Int; // eax
  int v13; // ecx

  SysColor = 0;
  v9 = 1;
  if ( (unsigned int)IsHighContrast() )
  {
    if ( a4 == 1 )
    {
      v13 = 8;
    }
    else
    {
      if ( a4 != 2 )
        return;
      v13 = 5;
    }
    SysColor = GetSysColor(v13);
LABEL_6:
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(a3, a4, SysColor & 0xFFFFFF);
    return;
  }
  Value = DirectUI::Element::GetValue(this, a2, 2, 0LL);
  v11 = DirectUI::Value::GetType(Value) - 1;
  if ( v11 )
  {
    if ( v11 == 8 )
      SysColor = *((_DWORD *)DirectUI::Value::GetFill(Value) + 2);
    else
      v9 = 0;
  }
  else
  {
    Int = DirectUI::Value::GetInt(Value);
    SysColor = ARGBColorFromEnumI(Int) | 0x2000000;
  }
  DirectUI::Value::Release(Value);
  if ( v9 )
    goto LABEL_6;
}
