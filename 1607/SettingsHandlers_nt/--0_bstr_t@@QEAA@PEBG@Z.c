/*
 * XREFs of ??0_bstr_t@@QEAA@PEBG@Z @ 0x1801AFE90
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B04B0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x1801AFD90 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_bstr_t *__fastcall _bstr_t::_bstr_t(_bstr_t *this, const OLECHAR *a2)
{
  _bstr_t::Data_t *v4; // rax
  void **pExceptionObject; // [rsp+28h] [rbp-30h] BYREF
  int v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+38h] [rbp-20h]

  v4 = (_bstr_t::Data_t *)operator new(0x18uLL);
  if ( v4 )
    v4 = _bstr_t::Data_t::Data_t(v4, a2);
  *(_QWORD *)this = v4;
  if ( !v4 )
  {
    pExceptionObject = &_com_error::`vftable';
    v7 = -2147024882;
    v8 = 0LL;
    throw (_com_error *)&pExceptionObject;
  }
  return this;
}
