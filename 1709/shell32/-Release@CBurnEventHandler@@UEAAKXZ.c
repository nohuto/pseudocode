/*
 * XREFs of ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801ACD00
 * Callers:
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801AE954 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 * Callees:
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801A9770 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBurnEventHandler::Release(CBurnEventHandler *this)
{
  unsigned __int32 v1; // ebx
  CBurnEventHandler *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v2 = (CBurnEventHandler *)((char *)this - 40);
    if ( v2 )
      CBurnEventHandler::`scalar deleting destructor'(v2, 1);
  }
  return v1;
}
