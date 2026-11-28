/*
 * XREFs of ?DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z @ 0x1803D28E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x1801860C4 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CINIPropStg::DeleteMultiple(CINIPropStg *this, unsigned int a2, const struct tagPROPSPEC *const a3)
{
  __int64 result; // rax
  unsigned int i; // ebx
  _BYTE v8[200]; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v9[216]; // [rsp+F8h] [rbp-100h] BYREF

  if ( (*((_BYTE *)this + 136) & 3) == 0 )
    return 2147680261LL;
  result = 0LL;
  for ( i = 0; i < a2; ++i )
  {
    if ( (int)result < 0 )
      break;
    result = CINIPropStg::_GetPropSettings(this, &a3[i], (struct INIPROPSETTINGS *)v8);
    if ( (_DWORD)result == 1 )
      result = 2147680343LL;
    if ( (int)result >= 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, _QWORD))(**((_QWORD **)this + 19) + 80LL))(
                 *((_QWORD *)this + 19),
                 v8,
                 v9,
                 1LL,
                 0LL);
  }
  return result;
}
