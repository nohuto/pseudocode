/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x18024CAD0
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x18024AF20 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800BCE4C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // r14d
  int v3; // ebx
  CMountPoint *v4; // rdi
  CMountPoint *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)CMountPoint::GetMountPoint(*((unsigned int *)this + 3), &v6) >= 0 )
  {
    v4 = v6;
    v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 392LL))(v6);
    CMountPoint::Release(v4);
  }
  *((_DWORD *)this + 209) = v3;
  if ( !(*((unsigned __int8 (__fastcall **)(char *, char *, __int64, char *))this + 5))(
          (char *)this + 670,
          (char *)this + 696,
          23LL,
          (char *)this + 788) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
