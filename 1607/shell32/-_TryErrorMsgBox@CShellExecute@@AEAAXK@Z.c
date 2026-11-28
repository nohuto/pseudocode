/*
 * XREFs of ?_TryErrorMsgBox@CShellExecute@@AEAAXK@Z @ 0x1800CE12C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     SHExecuteErrorMessageBox @ 0x18013D360 (SHExecuteErrorMessageBox.c)
 *     IsImmersiveUICaller @ 0x18013D584 (IsImmersiveUICaller.c)
 */

void __fastcall CShellExecute::_TryErrorMsgBox(IUnknown *this, signed int a2)
{
  signed int v2; // ebx
  HWND lpVtbl; // rcx

  if ( a2 )
  {
    v2 = a2;
    if ( a2 != 1223 && a2 != -2147483638 && ((__int64)this[22].lpVtbl & 0x400) == 0 )
    {
      lpVtbl = (HWND)this[16].lpVtbl;
      if ( !lpVtbl || IsWindow(lpVtbl) )
      {
        if ( !BYTE4(this[25].lpVtbl) && (unsigned __int8)IsImmersiveUICaller(this) )
          lpVtbl = 0LL;
        else
          LOBYTE(lpVtbl) = 1;
        if ( v2 > 0 )
          v2 = (unsigned __int16)v2 | 0x80070000;
        SHExecuteErrorMessageBox(lpVtbl, this[16].lpVtbl, (unsigned int)v2, 0LL, &this[159]);
        BYTE5(this[25].lpVtbl) = 1;
      }
    }
  }
}
