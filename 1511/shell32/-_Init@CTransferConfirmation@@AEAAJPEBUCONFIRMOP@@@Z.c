/*
 * XREFs of ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803DC9C8
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803D94B0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransferConfirmation::_Init(CTransferConfirmation *this, const struct CONFIRMOP *a2)
{
  int v2; // edx
  unsigned int v3; // r9d

  *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 40) = *((_OWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 56) = *((_OWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 72) = *((_OWORD *)a2 + 3);
  *(_OWORD *)((char *)this + 88) = *((_OWORD *)a2 + 4);
  *(_OWORD *)((char *)this + 104) = *((_OWORD *)a2 + 5);
  v2 = *((_DWORD *)this + 6);
  v3 = (v2 & 1) + (((unsigned __int8)v2 >> 1) & 1);
  if ( v3 > 1 || v3 == 1 && !*((_QWORD *)this + 11) )
    return 2147942487LL;
  if ( *((_DWORD *)this + 15) > 1u )
    *((_DWORD *)this + 6) = v2 | 0x20;
  return 0LL;
}
