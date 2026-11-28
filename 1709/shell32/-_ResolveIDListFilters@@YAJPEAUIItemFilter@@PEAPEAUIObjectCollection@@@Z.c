/*
 * XREFs of ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x1803AFB40
 * Callers:
 *     IItemFilter_ResolveFilters @ 0x1803AFCA0 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x18020AAD0 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall _ResolveIDListFilters(struct IItemFilter *a1, struct IObjectCollection **a2)
{
  int v3; // ebx
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  struct IFilterCondition *v10; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition *v11; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v9);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
    if ( v3 >= 0 )
    {
      if ( v12 )
      {
        v3 = CEnumerableObjectCollection::CreateInstance(v5, v4, &v8);
        if ( v3 >= 0 )
        {
          v6 = 0;
          do
          {
            if ( v6 >= v12 )
              break;
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   v6,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v11);
            if ( v3 >= 0 )
            {
              v3 = SHResolveFilterCondition(v11, &v10);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, struct IFilterCondition *))(*(_QWORD *)v8 + 40LL))(v8, v10);
                (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v6;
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v3;
}
