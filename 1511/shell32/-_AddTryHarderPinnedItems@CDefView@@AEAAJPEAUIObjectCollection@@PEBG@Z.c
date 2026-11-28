/*
 * XREFs of ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802B34A4
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B3338 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CTryHarderFactory_CreateInstance @ 0x180265490 (CTryHarderFactory_CreateInstance.c)
 */

__int64 __fastcall CDefView::_AddTryHarderPinnedItems(
        CDefView *this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  int v6; // r14d
  unsigned int i; // esi
  BOOL v9[2]; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-18h] BYREF

  v6 = -2147024882;
  if ( (int)CTryHarderFactory_CreateInstance(0LL, &GUID_7d39402f_5b52_4b34_b528_b95f66927e1d, &v10) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v10 + 32LL))(
           v10,
           *((_QWORD *)this + 91),
           a3);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64, GUID *, BOOL *))(*(_QWORD *)v10 + 24LL))(
             v10,
             1LL,
             5LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             v9);
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v9 + 24LL))(*(_QWORD *)v9, &v12) >= 0 && v12 )
        {
          for ( i = 0; i < v12; ++i )
          {
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)v9 + 32LL))(
                   *(_QWORD *)v9,
                   i,
                   &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                   &v11);
            if ( v6 >= 0 )
            {
              ((void (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
