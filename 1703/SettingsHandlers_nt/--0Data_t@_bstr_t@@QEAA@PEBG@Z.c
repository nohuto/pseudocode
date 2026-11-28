/*
 * XREFs of ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x1801AAE74
 * Callers:
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x1801AAF68 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801AD150 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 */

_bstr_t::Data_t *__fastcall _bstr_t::Data_t::Data_t(_bstr_t::Data_t *this, const OLECHAR *a2)
{
  BSTR v4; // rax
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int128 v8; // [rsp+30h] [rbp-18h]

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 1;
  v4 = SysAllocString(a2);
  *(_QWORD *)this = v4;
  if ( !v4 && a2 )
  {
    v7 = -2147024882;
    pExceptionObject = &_com_error::`vftable';
    v8 = 0LL;
    throw (_com_error *)&pExceptionObject;
  }
  return this;
}
