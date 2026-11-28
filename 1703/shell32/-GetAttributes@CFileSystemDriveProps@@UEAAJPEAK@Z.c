/*
 * XREFs of ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x180266CB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x180235A10 (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x180235A7C (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x180235A9C (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  int v2; // ebx
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = CMountPoint::IsCompressed(this[3]) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[3]) )
    v2 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(this[3]) )
    v2 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this[3] + 184LL))(this[3]) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  if ( (*(_BYTE *)a2 & 0x10) != 0 )
  {
    v5 = this + 4;
    if ( this[4] )
      goto LABEL_17;
    v6 = *v5;
    *v5 = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( SHCoCreateInstance(
           0LL,
           &CLSID_RecycleBinManager,
           0LL,
           &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
           (void **)this + 4) >= 0 )
    {
LABEL_17:
      if ( (*(int (__fastcall **)(_QWORD, CMountPoint *, GUID *, __int64 *))(*(_QWORD *)*v5 + 160LL))(
             *v5,
             this[1],
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v9) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 128LL))(v9, 0LL) )
          v2 |= 0x10u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  v7 = v2 | 0x20;
  if ( (*a2 & 0x20) == 0 )
    v7 = v2;
  *a2 = v7;
  return 0LL;
}
