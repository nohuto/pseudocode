/*
 * XREFs of ?GhostSelectedItems@CListViewHost@@UEAAJH@Z @ 0x180441A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GhostSelectedItems(CListViewHost *this, int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int i; // eax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 29);
  v4 = 1;
  if ( a2 )
  {
    v7 = -1LL;
    for ( i = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v2 + 328LL))(
                v2,
                -1LL,
                4098LL,
                &v7);
          i >= 0;
          i = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 29) + 328LL))(
                *((_QWORD *)this + 29),
                v7,
                4098LL,
                &v7) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 29) + 160LL))(
             *((_QWORD *)this + 29),
             (unsigned int)v7,
             HIDWORD(v7),
             4LL,
             4);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD))(*(_QWORD *)v2 + 160LL))(
             v2,
             0xFFFFFFFFLL,
             0xFFFFFFFFLL,
             4LL,
             0);
  }
  return v4;
}
