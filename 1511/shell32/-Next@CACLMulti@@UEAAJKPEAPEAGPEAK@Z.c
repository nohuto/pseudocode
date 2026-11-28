/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x1801340F0
 * Callers:
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x180132AC4 (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x180134860 (-Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  _DWORD *v8; // rax
  int (*v9)(CACLHistory *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rbx
  int v10; // eax
  _BYTE pitem[8]; // [rsp+20h] [rbp-58h] BYREF
  CACLHistory *v13; // [rsp+28h] [rbp-50h]

  v5 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v8 && *((_DWORD *)this + 11) < *v8 )
    {
      do
      {
        if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) && v13 )
        {
          v9 = *(int (**)(CACLHistory *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v13 + 24LL);
          if ( v9 == CACLHistory::Next )
            v10 = CACLHistory::Next(v13, 1u, a3, a4);
          else
            v10 = ((__int64 (__fastcall *)(CACLHistory *, __int64, unsigned __int16 **, unsigned int *))v9)(
                    v13,
                    1LL,
                    a3,
                    a4);
          v5 = v10;
          if ( !v10 )
            return v5;
          if ( v10 < 0 )
            v5 = 1;
        }
        ++*((_DWORD *)this + 11);
      }
      while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
