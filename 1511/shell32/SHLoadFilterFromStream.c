/*
 * XREFs of SHLoadFilterFromStream @ 0x18052AE50
 * Callers:
 *     SHGetFiltersFromIDList @ 0x180112F0C (SHGetFiltersFromIDList.c)
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x18052A0B0 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     IUnknown_LoadFromStream @ 0x1800DC384 (IUnknown_LoadFromStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLoadFilterFromStream(__int64 a1, GUID *a2, __int64 *a3)
{
  int Instance; // esi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  Instance = CFilterCondition::s_CreateInstance(
               0LL,
               0LL,
               (__int64)&PKEY_Null,
               0,
               0LL,
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)&v8);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_LoadFromStream(a1, v8);
    if ( Instance >= 0 )
      Instance = (**v8)(v8, a2, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)Instance;
}
