/*
 * XREFs of ??0CTransferConfirmation@@QEAA@XZ @ 0x1803D8C64
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x18020D920 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 */

CTransferConfirmation *__fastcall CTransferConfirmation::CTransferConfirmation(CTransferConfirmation *this)
{
  CTransferConfirmation *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 45) = -1;
  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  *((_DWORD *)this + 31) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = 16896;
  `vector constructor iterator'(
    (CTransferConfirmation *)((char *)this + 288),
    48LL,
    2,
    (void (__fastcall *)(PiiSafeKnownFolder *))ConfirmationUIUtils::CConfirmItemInfo::CConfirmItemInfo);
  result = this;
  *((_DWORD *)this + 96) = 0;
  *((_QWORD *)this + 49) = 0LL;
  return result;
}
