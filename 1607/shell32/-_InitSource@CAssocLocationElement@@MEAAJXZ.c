/*
 * XREFs of ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x1802ADE40
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocLocationElement::_InitSource(CAssocLocationElement *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v3; // rdx
  _QWORD *v4; // rbx
  __int64 v5; // r9
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v4 = (_QWORD *)((char *)this + 24);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(*(_QWORD *)v5 + 80LL))(
           *((_QWORD *)this + 3),
           v3,
           &v8);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      *v4 = v8;
    }
  }
  else
  {
    return (unsigned int)_QuerySourceCreateFromKey(HKEY_CURRENT_USER, v3, a3, (struct IQuerySource **)this + 3);
  }
  return (unsigned int)v6;
}
