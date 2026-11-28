/*
 * XREFs of ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180434800
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x18002AD40 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 */

__int64 __fastcall CActiveDesktop::Read(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  unsigned int v7; // ebx
  BOOL v8; // ebx

  v7 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = -2147467259;
    if ( !StrCmpICW(a2, L"IgnorePolicies") )
    {
      a3->vt = 11;
      a3->iVal = -(*((_DWORD *)this + 277) != 0);
      return 0;
    }
    if ( !StrCmpICW(a2, L"TSConnectEvent") )
    {
      v8 = 1;
      if ( !(unsigned int)IsTSPerfFlagEnabled(0) )
        v8 = IsTSPerfFlagEnabled(1) != 0;
      a3->vt = 11;
      a3->iVal = -v8;
      return 0;
    }
  }
  return v7;
}
