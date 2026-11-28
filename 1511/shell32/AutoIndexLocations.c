/*
 * XREFs of AutoIndexLocations @ 0x1804FD8A0
 * Callers:
 *     AutoIndexLocation @ 0x1804FD838 (AutoIndexLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CanIndexLocation @ 0x1804FD9FC (CanIndexLocation.c)
 */

__int64 __fastcall AutoIndexLocations(__int64 a1)
{
  HRESULT v2; // esi
  int v3; // r14d
  unsigned int v4; // ebp
  unsigned int v6; // [rsp+70h] [rbp+8h] BYREF
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF
  LPVOID SecuritySet; // [rsp+80h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v6);
  if ( v2 >= 0 )
  {
    v2 = CoCreateInstance(&CLSID_IndexerTasks, 0LL, 3u, &GUID_817b682b_5d96_4c97_9d71_1cb8d5478201, &SecuritySet);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v4 = 0;
      do
      {
        if ( v4 >= v6 )
          break;
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v4, &v7);
        if ( v2 >= 0 )
        {
          if ( (unsigned int)CanIndexLocation(v7, 0LL) )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)SecuritySet + 32LL))(
                   SecuritySet,
                   v7,
                   1LL);
            if ( v2 >= 0 )
              v3 = 1;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        ++v4;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 && v3 )
        v2 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 48LL))(SecuritySet);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
    }
  }
  return (unsigned int)v2;
}
