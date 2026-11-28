/*
 * XREFs of ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x18059FB30
 * Callers:
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1805A20F0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x180113F14 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805A00F8 @ 0x1805A00F8 (sub_1805A00F8.c)
 */

__int64 __fastcall CAppEnumerator::s_EnumeratePinnedList<_lambda_3cca616d4161df3e3f92566853356197_>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // edx
  int v5; // esi
  void *v6; // rcx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  CPinnedListEnum *v10; // [rsp+28h] [rbp-18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v10, a2);
  v5 = (*(__int64 (__fastcall **)(__int64, CPinnedListEnum **))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    while ( !(*(unsigned int (__fastcall **)(CPinnedListEnum *, __int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(
               v10,
               1LL,
               &pv) )
    {
      sub_1805A00F8(a2, pv);
      v6 = pv;
      pv = 0LL;
      CoTaskMemFree(v6);
    }
    v7 = pv;
    pv = 0LL;
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v10, v4);
  return (unsigned int)v5;
}
