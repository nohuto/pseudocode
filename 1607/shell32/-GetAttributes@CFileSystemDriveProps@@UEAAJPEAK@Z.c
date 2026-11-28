/*
 * XREFs of ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x180312A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x1802E32A4 (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1802E3314 (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x1802E333C (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetAttributes(CFileSystemDriveProps *this, unsigned int *a2)
{
  unsigned int v2; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = CMountPoint::IsCompressed(*((CMountPoint **)this + 2)) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(*((CMountPoint **)this + 2)) )
    v2 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(*((CMountPoint **)this + 2)) )
    v2 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 184LL))(*((_QWORD *)this + 2)) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  if ( (*(_BYTE *)a2 & 0x10) != 0
    && (*((_QWORD *)this + 68)
     || SHCoCreateInstance(
          0LL,
          &CLSID_RecycleBinManager,
          0LL,
          &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
          (void **)this + 68) >= 0)
    && (*(int (__fastcall **)(_QWORD, char *, GUID *, __int64 *))(**((_QWORD **)this + 68) + 160LL))(
         *((_QWORD *)this + 68),
         (char *)this + 24,
         &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
         &v6) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 128LL))(v6, 0LL) )
      v2 |= 0x10u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (*(_BYTE *)a2 & 0x20) != 0 )
    v2 |= 0x20u;
  *a2 = v2;
  return 0LL;
}
