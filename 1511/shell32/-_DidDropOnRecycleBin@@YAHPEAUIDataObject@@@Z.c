/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1802B4B34
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD5E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DataObj_GetBlob @ 0x1804F70B4 (DataObj_GetBlob.c)
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int Blob; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  Blob = DataObj_GetBlob(a1, (unsigned __int16)word_180707A48, v5, 16LL);
  v2 = 0;
  if ( Blob >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&CLSID_RecycleBin.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_RecycleBin.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_RecycleBin.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
