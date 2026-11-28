/*
 * XREFs of EnumShellItemsFromHIDADataObject @ 0x1802443FC
 * Callers:
 *     EnumShellItemsFromUnknown @ 0x18024453C (EnumShellItemsFromUnknown.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x1800B9344 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall EnumShellItemsFromHIDADataObject(__int64 a1, _QWORD *a2)
{
  int Instance; // esi
  __int64 v4; // rcx
  unsigned int *v5; // r14
  unsigned int v6; // ebp
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-50h] BYREF
  STGMEDIUM v10; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  Instance = SHGetItemArrayFromDataObj(a1, (__int64)&v10, (__int64)&pv);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_DynamicStorage,
                 0LL,
                 1u,
                 &GUID_52bbc746_9f9c_44b4_8d7c_0aaab79bc7dc,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v5 = (unsigned int *)pv;
      v6 = 0;
      do
      {
        if ( v6 >= *v5 )
          break;
        pv = IDA_ILClone(v5, v6);
        if ( pv )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)SecuritySet + 24LL))(
                       *(_QWORD *)SecuritySet,
                       1LL,
                       &pv);
          CoTaskMemFree(pv);
        }
        else
        {
          Instance = -2147024882;
        }
        ++v6;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     a2);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    ReleaseStgMediumHGLOBAL(v4, &v10);
  }
  return (unsigned int)Instance;
}
