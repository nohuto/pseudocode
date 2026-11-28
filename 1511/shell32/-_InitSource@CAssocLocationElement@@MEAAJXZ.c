/*
 * XREFs of ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x18024F240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800DED34 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocLocationElement::_InitSource(CAssocLocationElement *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // r14
  int v5; // ebp
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 80LL))(
           *((_QWORD *)this + 3),
           *((_QWORD *)this + 5),
           &v7);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
      *v3 = v7;
    }
  }
  else
  {
    return (unsigned int)_QuerySourceCreateFromKey(
                           HKEY_CURRENT_USER,
                           *((const unsigned __int16 **)this + 5),
                           a3,
                           (struct IQuerySource **)this + 3);
  }
  return (unsigned int)v5;
}
