/*
 * XREFs of _lambda_27874c2cb17844dfca872596b21fd8cc_::operator() @ 0x180478DD8
 * Callers:
 *     ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x180478E40 (-Invoke@TouchpadKeyboardAction@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_27874c2cb17844dfca872596b21fd8cc_::operator()(
        _QWORD *modifierFlag,
        const unsigned __int16 vKey,
        unsigned __int16 a3)
{
  _DWORD *v4; // rax

  if ( (vKey & *(_WORD *)(*modifierFlag + 16LL)) != 0 )
  {
    v4 = (_DWORD *)modifierFlag[1];
    if ( *v4 < 0xCu )
    {
      *(_WORD *)(modifierFlag[2] + 24LL * (unsigned int)*v4) = a3;
      *(_WORD *)(modifierFlag[2] + 24LL * (unsigned int)(*(_DWORD *)modifierFlag[1])++ + 2) = MapVirtualKeyExW(
                                                                                                a3,
                                                                                                0,
                                                                                                0LL);
    }
  }
}
