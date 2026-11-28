/*
 * XREFs of ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180271A00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180273208 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Next(
        COpenWithExplorerCommandEnumerator *this,
        __int64 a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v5; // esi
  __int64 result; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IExplorerCommand **); // rdi
  _BYTE v10[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  *a3 = 0LL;
  COpenWithExplorerCommandEnumerator::_EnsureInitialized((COpenWithExplorerCommandEnumerator *)((char *)this - 16));
  if ( *((_BYTE *)this + 14) )
  {
    if ( *((_BYTE *)this + 15) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IExplorerCommand **, _BYTE *))(**((_QWORD **)this + 3)
                                                                                               + 24LL))(
                 *((_QWORD *)this + 3),
                 1LL,
                 a3,
                 v10);
      goto LABEL_9;
    }
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IExplorerCommand **))*((_QWORD *)this + 4);
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 15) )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IExplorerCommand **))*((_QWORD *)this + 5);
    if ( v9 )
    {
LABEL_7:
      result = (**v9)(v9, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
      goto LABEL_9;
    }
  }
  result = 1LL;
LABEL_9:
  *((_BYTE *)this + 15) = 1;
  if ( a4 )
  {
    LOBYTE(v5) = (_DWORD)result == 0;
    *a4 = v5;
  }
  return result;
}
