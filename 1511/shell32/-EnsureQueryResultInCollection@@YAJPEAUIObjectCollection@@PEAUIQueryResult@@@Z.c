/*
 * XREFs of ?EnsureQueryResultInCollection@@YAJPEAUIObjectCollection@@PEAUIQueryResult@@@Z @ 0x180453A38
 * Callers:
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x180453C00 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall EnsureQueryResultInCollection(struct IObjectCollection *a1, struct IQueryResult *a2)
{
  int v4; // esi
  BOOL v5; // ebp
  unsigned int v6; // r14d
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-40h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v10);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v4 < 0 || v6 >= v10 )
        break;
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a1->lpVtbl->GetAt)(
             a1,
             v6,
             &GUID_656c5e34_f857_40d6_9d5c_9c5e6873e160,
             &v9);
      if ( v4 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct IQueryResult *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v9);
        v4 = v7;
        if ( v7 >= 0 )
          v5 = v7 == 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v6;
    }
    while ( !v5 );
    if ( !v5 )
      return ((unsigned int (__fastcall *)(struct IObjectCollection *, struct IQueryResult *))a1->lpVtbl->AddObject)(
               a1,
               a2);
  }
  return (unsigned int)v4;
}
