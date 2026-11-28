/*
 * XREFs of ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x18059FCE8
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18 (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x180113F14 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805A04D4 @ 0x1805A04D4 (sub_1805A04D4.c)
 */

__int64 __fastcall CAppEnumerator::s_EnumeratePinnedList<_lambda_bf694bc6db41d2b7acf83936aae133ba_>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // edx
  int v4; // esi
  void *v5; // rcx
  void *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  CPinnedListEnum *v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  v10 = a2;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v9, a2);
  v4 = (*(__int64 (__fastcall **)(__int64, CPinnedListEnum **))(*(_QWORD *)a1 + 24LL))(a1, &v9);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    while ( !(*(unsigned int (__fastcall **)(CPinnedListEnum *, __int64, LPVOID *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &pv) )
    {
      sub_1805A04D4(&v10, pv);
      v5 = pv;
      pv = 0LL;
      CoTaskMemFree(v5);
    }
    v6 = pv;
    pv = 0LL;
    CoTaskMemFree(v6);
  }
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v9, v3);
  return (unsigned int)v4;
}
