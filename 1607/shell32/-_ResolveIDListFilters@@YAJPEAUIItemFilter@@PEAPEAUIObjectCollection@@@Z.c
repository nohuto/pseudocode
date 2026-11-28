/*
 * XREFs of ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x180443904
 * Callers:
 *     IItemFilter_ResolveFilters @ 0x180443A6C (IItemFilter_ResolveFilters.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802BAEE4 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall _ResolveIDListFilters(struct IItemFilter *a1, struct IObjectCollection **a2)
{
  int v3; // ebx
  const struct _GUID *v4; // rdx
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  struct IFilterCondition *v9; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition *v10; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v8);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v11);
    if ( v3 >= 0 )
    {
      if ( v11 )
      {
        v3 = CEnumerableObjectCollection::CreateInstance(4, v4, &v7);
        if ( v3 >= 0 )
        {
          v5 = 0;
          do
          {
            if ( v5 >= v11 )
              break;
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   v5,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v10);
            if ( v3 >= 0 )
            {
              v3 = SHResolveFilterCondition(v10, &v9);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, struct IFilterCondition *))(*(_QWORD *)v7 + 40LL))(v7, v9);
                (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL))(v9);
              }
              (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
            }
            ++v5;
          }
          while ( v3 >= 0 );
          if ( v3 >= 0 )
            (**(void (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v7)(
              v7,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      else
      {
        v3 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v3;
}
