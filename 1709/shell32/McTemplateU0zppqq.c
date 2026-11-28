/*
 * XREFs of McTemplateU0zppqq @ 0x1801D7398
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800518CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180051CE8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800AFA04 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

ULONG McTemplateU0zppqq(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-31h] BYREF
  const wchar_t *v5; // [rsp+30h] [rbp-21h]
  __int64 v6; // [rsp+38h] [rbp-19h]
  va_list v7; // [rsp+40h] [rbp-11h]
  __int64 v8; // [rsp+48h] [rbp-9h]
  va_list v9; // [rsp+50h] [rbp-1h]
  __int64 v10; // [rsp+58h] [rbp+7h]
  va_list v11; // [rsp+60h] [rbp+Fh]
  __int64 v12; // [rsp+68h] [rbp+17h]
  va_list v13; // [rsp+70h] [rbp+1Fh]
  __int64 v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v17; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v19; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  v6 = 54LL;
  v5 = L"CDefView::_pCollectionSink";
  v8 = 8LL;
  va_copy(v7, va);
  v10 = 8LL;
  va_copy(v9, va1);
  va_copy(v11, va2);
  va_copy(v13, va3);
  v12 = 4LL;
  v14 = 4LL;
  return McGenEventWriteUM(a1, a2, 6u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
