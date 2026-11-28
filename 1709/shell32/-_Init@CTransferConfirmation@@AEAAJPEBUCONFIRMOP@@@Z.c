/*
 * XREFs of ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180370814
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x18036D460 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransferConfirmation::_Init(CTransferConfirmation *this, const struct CONFIRMOP *a2)
{
  unsigned int v2; // r8d

  *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 40) = *((_OWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 56) = *((_OWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 72) = *((_OWORD *)a2 + 3);
  *(_OWORD *)((char *)this + 88) = *((_OWORD *)a2 + 4);
  *(_OWORD *)((char *)this + 104) = *((_OWORD *)a2 + 5);
  v2 = (*((_DWORD *)this + 6) & 1) + ((*((_DWORD *)this + 6) >> 1) & 1);
  if ( v2 > 1 || v2 == 1 && !*((_QWORD *)this + 11) )
    return 2147942487LL;
  if ( *((_DWORD *)this + 15) > 1u )
    *((_DWORD *)this + 6) |= 0x20u;
  return 0LL;
}
