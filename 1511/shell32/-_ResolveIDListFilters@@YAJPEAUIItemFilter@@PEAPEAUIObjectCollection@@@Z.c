/*
 * XREFs of ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x180440200
 * Callers:
 *     IItemFilter_ResolveFilters @ 0x1804403C8 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHResolveFilterCondition @ 0x180502C44 (SHResolveFilterCondition.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _ResolveIDListFilters(struct IItemFilter *a1, struct IObjectCollection **a2)
{
  int v3; // esi
  const struct _GUID *v4; // rdx
  unsigned int v5; // r14d
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v11);
    if ( v3 >= 0 )
    {
      if ( v11 )
      {
        v3 = CEnumerableObjectCollection::CreateInstance(4, v4, &v8);
        if ( v3 >= 0 )
        {
          v5 = 0;
          do
          {
            if ( v5 >= v11 )
              break;
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   v5,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v9);
            if ( v3 >= 0 )
            {
              v3 = SHResolveFilterCondition(v9, &v10);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v8 + 40LL))(v8, v10);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            ++v5;
          }
          while ( v3 >= 0 );
          if ( v3 >= 0 )
            (**(void (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v8)(
              v8,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      else
      {
        v3 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
