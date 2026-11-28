/*
 * XREFs of ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x18049FC3C
 * Callers:
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18049F4D4 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18049F8C0 (-Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Skip@CAccessible@@UEAAJK@Z @ 0x18049F990 (-Skip@CAccessible@@UEAAJK@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18049FDA4 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x1804A0470 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1804A08F0 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1804A0A20 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x1804A0E40 (-get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::_GetVariantFromChildIndex(CAccessible *this, HWND a2, LONG a3, struct tagVARIANT *a4)
{
  LONG v8; // ebp
  LONG v9; // edx
  LONG lVal; // eax

  a4->vt = 3;
  a4->lVal = a3 + 1;
  if ( a2 )
  {
    if ( a2 == *(HWND *)(*((_QWORD *)this + 10) + 16LL) )
      a4->lVal = (a3 + 1) | 0x80000000;
    return 0LL;
  }
  v8 = SendMessageW(*(HWND *)(*((_QWORD *)this + 10) + 16LL), 0x418u, 0LL, 0LL);
  v9 = SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL) + v8;
  if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 9) )
    v9 = v8;
  if ( a3 >= v8 )
    a4->lVal -= v8;
  else
    a4->lVal |= 0x80000000;
  lVal = a4->lVal;
  if ( a3 == -1 )
    lVal = v9;
  a4->lVal = lVal;
  if ( a3 < v9 )
    return 0LL;
  return 2147500037LL;
}
