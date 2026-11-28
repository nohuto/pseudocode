/*
 * XREFs of ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EF44
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     RtlStringCbCopyW @ 0x1C0004C04 (RtlStringCbCopyW.c)
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 */

__int64 __fastcall PM_DRIVE::PrepareDriveLayoutExGpt(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  NTSTATUS v4; // ebx
  _OWORD *PoolWithTag; // rax
  _OWORD *v6; // rbp
  __int64 v7; // rdx
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  int DriveLayout; // eax
  _OWORD *v12; // rsi
  _OWORD *v13; // rax
  _OWORD *v14; // rdi
  int InputBuffer; // [rsp+40h] [rbp-38h] BYREF
  int v17; // [rsp+44h] [rbp-34h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h]
  PVOID P; // [rsp+90h] [rbp+18h] BYREF

  P = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  InputBuffer = 1;
  v4 = ExUuidCreate((UUID *)&v17);
  if ( v4 >= 0 )
  {
    v4 = PmSendDeviceControl(
           *(PDEVICE_OBJECT *)(*((_QWORD *)this + 18) + 16LL),
           0x7C058u,
           &InputBuffer,
           0x18u,
           0LL,
           0,
           0);
    if ( v4 >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, *((unsigned int *)this + 8), 0x42496D50u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        v4 = (*(__int64 (__fastcall **)(PM_DRIVE *, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)this + 8LL))(
               this,
               0LL,
               *((unsigned int *)this + 8),
               PoolWithTag);
        if ( v4 >= 0 )
        {
          v7 = 3LL;
          v8 = &x86BootCode;
          v9 = v6;
          do
          {
            *v9 = *v8;
            v9[1] = v8[1];
            v9[2] = v8[2];
            v9[3] = v8[3];
            v9[4] = v8[4];
            v9[5] = v8[5];
            v9[6] = v8[6];
            v9 += 8;
            v10 = v8[7];
            v8 += 8;
            *(v9 - 1) = v10;
            --v7;
          }
          while ( v7 );
          *v9 = *v8;
          v9[1] = v8[1];
          v9[2] = v8[2];
          *((_QWORD *)v9 + 6) = *((_QWORD *)v8 + 6);
          v4 = (*(__int64 (__fastcall **)(PM_DRIVE *, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)this + 16LL))(
                 this,
                 0LL,
                 *((unsigned int *)this + 8),
                 v6);
          if ( v4 >= 0 )
          {
            DriveLayout = PmGetDriveLayoutEx(*((struct _DEVICE_EXTENSION **)this + 18), &P);
            v12 = P;
            v4 = DriveLayout;
            if ( DriveLayout >= 0 )
            {
              if ( *((_QWORD *)P + 4) >= 0x8000000uLL )
              {
                v13 = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x42496D50u);
                v14 = v13;
                if ( v13 )
                {
                  *v13 = *v12;
                  v13[1] = v12[1];
                  v13[2] = v12[2];
                  *((_DWORD *)v13 + 1) = 1;
                  memset(v13 + 3, 0, 0x90uLL);
                  *((_DWORD *)v14 + 12) = 1;
                  *((_QWORD *)v14 + 7) = *((_QWORD *)v12 + 3);
                  *((_QWORD *)v14 + 8) = 0x8000000LL;
                  *((_BYTE *)v14 + 76) = 1;
                  v14[5] = PARTITION_MSFT_RESERVED_GUID;
                  RtlStringCbCopyW((NTSTRSAFE_PWSTR)v14 + 60, 0x48uLL, L"Microsoft reserved partition");
                  v4 = ExUuidCreate((UUID *)v14 + 6);
                  if ( v4 >= 0 )
                  {
                    *a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v14;
                    v14 = 0LL;
                  }
                  if ( v14 )
                    ExFreePoolWithTag(v14, 0);
                }
                else
                {
                  v4 = -1073741670;
                }
              }
              else
              {
                v4 = -1070071789;
              }
            }
            if ( v12 )
              ExFreePoolWithTag(v12, 0);
          }
        }
        ExFreePoolWithTag(v6, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v4;
}
