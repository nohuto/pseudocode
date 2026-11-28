/*
 * XREFs of ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804E24BC
 * Callers:
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x1804E2D80 (-v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CanIndexLocationCheckPolicy @ 0x1804FDAC8 (CanIndexLocationCheckPolicy.c)
 *     IsFastLocation @ 0x1804FE8A8 (IsFastLocation.c)
 */

__int64 __fastcall CCheckLocationIndexedTask::_CheckLocation(CCheckLocationIndexedTask *this)
{
  _DWORD *v1; // r14
  const ITEMIDLIST *v2; // rcx
  HRESULT v3; // esi
  int v4; // eax
  void *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = (_DWORD *)((char *)this + 48);
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  *v1 = 0;
  v3 = SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)CanIndexLocationCheckPolicy(v6, v1) || (unsigned int)IsFastLocation(v6, 0LL) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      if ( *v1 == 1
        && (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             v7) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)v7 + 32LL))(
               *(_QWORD *)v7,
               0LL,
               96LL,
               &v8);
        if ( v4 )
        {
          if ( v4 == -2147024891 )
            *v1 = 4;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
