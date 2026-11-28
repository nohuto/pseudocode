/*
 * XREFs of ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x180132AC4
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180132C84 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180133A00 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x1801340F0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACBackgroundJob::_Next(CACBackgroundJob *this, char *a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rdi
  int (*v7)(CACLMulti *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rbx
  int v8; // eax
  int v9; // ebx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(
                           *((_QWORD *)this + 2),
                           a2,
                           2084LL,
                           a4);
  }
  else
  {
    v7 = *(int (**)(CACLMulti *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(**((_QWORD **)this + 1)
                                                                                           + 24LL);
    if ( (char *)v7 == (char *)CACLIShellFolder::Next )
    {
      v8 = CACLIShellFolder::Next(*((CACLIShellFolder **)this + 1), 1u, (unsigned __int16 **)&pv, &v12);
    }
    else if ( v7 == CACLMulti::Next )
    {
      v8 = CACLMulti::Next(*((CACLMulti **)this + 1), 1u, (unsigned __int16 **)&pv, &v12);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, __int64, LPVOID *, unsigned int *))v7)(
             *((_QWORD *)this + 1),
             1LL,
             &pv,
             &v12);
    }
    v9 = v8;
    if ( !v8 )
    {
      v9 = StringCchCopyW(a2, 2084LL, (char *)pv);
      if ( v9 < 0 )
        *(_WORD *)a2 = 0;
      if ( a4 )
        *a4 = 0;
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v9;
}
