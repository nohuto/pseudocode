/*
 * XREFs of Template_zppqq @ 0x1801D5D7C
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180040418 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180040848 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG Template_zppqq(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _QWORD v4[12]; // [rsp+20h] [rbp-31h] BYREF
  __int64 v5; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v7; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v9; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  v4[0] = L"CDefView::_pCollectionSink";
  v4[1] = 54LL;
  va_copy((va_list)&v4[2], va);
  v4[3] = 8LL;
  va_copy((va_list)&v4[4], va1);
  va_copy((va_list)&v4[6], va2);
  va_copy((va_list)&v4[8], va3);
  v4[5] = 8LL;
  v4[7] = 4LL;
  v4[9] = 4LL;
  return EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)v4);
}
