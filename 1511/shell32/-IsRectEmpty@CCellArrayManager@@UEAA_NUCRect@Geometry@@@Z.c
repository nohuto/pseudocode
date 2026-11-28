/*
 * XREFs of ?IsRectEmpty@CCellArrayManager@@UEAA_NUCRect@Geometry@@@Z @ 0x1805CB8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CCellArrayManager::IsRectEmpty(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r14d
  unsigned int i; // ebp
  _QWORD *v6; // rcx
  __int64 v7; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2[1];
  if ( (int)v2 < (int)a2[3] )
  {
    while ( 2 )
    {
      for ( i = *a2; (int)i < (int)a2[2]; ++i )
      {
        v6 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
                         *(_QWORD *)(a1 + 48),
                         v9,
                         i,
                         v2);
        v7 = -*v6;
        if ( !*v6 )
          v7 = -v6[1];
        if ( v7 )
          return 0;
      }
      if ( (int)++v2 < (int)a2[3] )
        continue;
      break;
    }
  }
  return 1;
}
