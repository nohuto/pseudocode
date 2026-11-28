/*
 * XREFs of ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x1802AC980
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsEqualLCITEM(const struct tagLCITEM *a1, const struct tagLCITEM *a2)
{
  unsigned int v2; // edi
  bool v3; // zf
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( !*(_QWORD *)a2 )
      return v2;
    v4 = *((_DWORD *)a1 + 2);
    if ( v4 != -1 && *((_DWORD *)a2 + 2) != -1 )
    {
      LOBYTE(v2) = v4 == *((_DWORD *)a2 + 2);
      return v2;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1, *(_QWORD *)a2, &v6) < 0 )
      return v2;
    v3 = v6 == 0;
  }
  else
  {
    v3 = *(_QWORD *)a2 == 0LL;
  }
  if ( v3 )
    return 1;
  return v2;
}
