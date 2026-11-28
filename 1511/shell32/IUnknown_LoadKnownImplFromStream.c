/*
 * XREFs of IUnknown_LoadKnownImplFromStream @ 0x1805612B8
 * Callers:
 *     LoadConditionFromStream @ 0x18056151C (LoadConditionFromStream.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18056127C (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_LoadKnownImplFromStream(IStream *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rdx
  const struct _GUID *const *v7; // rcx
  HRESULT v8; // esi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-40h] BYREF
  IID pv; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = IStream_Read(a1, &pv, 0x10u);
  if ( v8 >= 0 )
  {
    if ( IsExpectedCLSID(v7, v6, &pv) )
    {
      v8 = CoCreateInstance(&pv, 0LL, 0x415u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (LPVOID *)SecuritySet);
      if ( v8 >= 0 )
      {
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v10);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v10 + 40LL))(v10, a1);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                   v10,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
