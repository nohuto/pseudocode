/*
 * XREFs of sub_1C00070C0 @ 0x1C00070C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006680 @ 0x1C0006680 (sub_1C0006680.c)
 *     sub_1C0006AE8 @ 0x1C0006AE8 (sub_1C0006AE8.c)
 *     sub_1C0006EF0 @ 0x1C0006EF0 (sub_1C0006EF0.c)
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 *     sub_1C0007B20 @ 0x1C0007B20 (sub_1C0007B20.c)
 *     sub_1C00085DC @ 0x1C00085DC (sub_1C00085DC.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C00405FC @ 0x1C00405FC (sub_1C00405FC.c)
 *     sub_1C0051008 @ 0x1C0051008 (sub_1C0051008.c)
 */

__int64 __fastcall sub_1C00070C0(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **v5; // r15
  int v6; // ebx
  signed int v7; // edi
  __int64 v8; // rbx
  PDEVICE_OBJECT v9; // rax
  PDEVICE_OBJECT v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(_QWORD); // rax
  void *v19; // rsi
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rcx
  _DEVICE_OBJECT *v23; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  v5 = sub_1C0006680(DriverObject);
  v6 = *((_DWORD *)v5 + 18);
  while ( 1 )
  {
    v7 = sub_1C0051008(&DeviceName, v2);
    if ( v7 < 0 )
      goto LABEL_17;
    v7 = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( v7 >= 0 )
      break;
    ++v2;
    if ( v7 != -1073741771 )
      goto LABEL_17;
  }
  v8 = *((_QWORD *)SourceDevice + 8);
  *(_DWORD *)v8 = 1329874504;
  v9 = SourceDevice;
  *(_DWORD *)(v8 + 64) = 0;
  *(_DWORD *)(v8 + 4372) = 0;
  *(_QWORD *)(v8 + 16) = v9;
  *(_QWORD *)(v8 + 1024) = TargetDevice;
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *(_QWORD *)(v8 + 1032) = v10;
  *(_DWORD *)(v8 + 2312) = v2;
  if ( v10 )
  {
    *(_QWORD *)(v8 + 1096) = v5;
    *(_QWORD *)(v8 + 1088) = v8 + 7168;
    *(_DWORD *)(v8 + 1328) |= 0x2000u;
    *(_QWORD *)(v8 + 1068) = *(_LIST_ENTRY **)((char *)v5 + 84);
    *(_BYTE *)(v8 + 1075) = 0;
    *(_QWORD *)(v8 + 992) = 0LL;
    *(_QWORD *)(v8 + 1000) = 0LL;
    *(_DWORD *)(v8 + 1320) = *(_DWORD *)(*(_QWORD *)(v8 + 1096) + 60LL);
    v7 = sub_1C0006AE8(v8);
    if ( v7 >= 0 )
    {
      v11 = 712LL;
      *(_QWORD *)(v8 + 8) = aVer1;
      v13 = -1;
      v14 = *((_DWORD *)v5 + 19) + 712;
      if ( v14 >= 0x2C8 )
        v13 = *((_DWORD *)v5 + 19) + 712;
      v7 = *((_DWORD *)v5 + 19) >= 0xFFFFFD38 ? 0xC0000095 : 0;
      *(_DWORD *)(v8 + 4584) = v13;
      if ( v14 >= 0x2C8 )
      {
        v15 = sub_1C0007B20(SourceDevice);
        *(_QWORD *)(v8 + 5024) = v15;
        if ( v15 )
        {
          *(_DWORD *)(v8 + 5016) = 0;
          sub_1C00076A0(SourceDevice);
          v16 = *(_QWORD *)(v8 + 1096);
          if ( *(_DWORD *)(v16 + 32) >= 0x12Cu )
          {
            v17 = *(void (__fastcall **)(_QWORD))(v16 + 872);
            if ( v17 )
              v17(*(_QWORD *)(v8 + 1088));
          }
          sub_1C0006EF0(v8 + 24);
          *(_QWORD *)(v8 + 100) = -1LL;
          *(_QWORD *)(v8 + 108) = -1LL;
          *(_QWORD *)(v8 + 76) = -1LL;
          *(_QWORD *)(v8 + 84) = -1LL;
          v7 = sub_1C00085DC(v8, *(_QWORD *)(v8 + 1024), &unk_1C0043688);
          if ( v7 >= 0 )
          {
            *((_DWORD *)SourceDevice + 12) |= *(_DWORD *)(*(_QWORD *)(v8 + 1032) + 48LL) & 0x4014;
            *((_DWORD *)SourceDevice + 12) |= 0x2000u;
            *((_DWORD *)SourceDevice + 12) &= ~0x80u;
            v7 = 0;
LABEL_17:
            if ( SourceDevice )
              *(_DWORD *)(*((_QWORD *)SourceDevice + 8) + 1328LL) &= ~0x2000u;
            return (unsigned int)v7;
          }
        }
        else
        {
          v7 = -1073741670;
        }
      }
    }
  }
  else
  {
    v7 = -1073741823;
  }
  if ( SourceDevice )
  {
    v19 = *(void **)(v8 + 5024);
    if ( v19 )
    {
      IoUninitializeWorkItem(*(PIO_WORKITEM *)(v8 + 5024));
      ExFreePoolWithTag(v19, 0x70627375u);
      *(_QWORD *)(v8 + 5024) = 0LL;
    }
    v20 = *(void **)(v8 + 5976);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0x70627375u);
      *(_QWORD *)(v8 + 5976) = 0LL;
    }
    v21 = *(void **)(v8 + 5264);
    if ( v21 )
      ExFreePoolWithTag(v21, 0x70627375u);
    v22 = *(_QWORD *)(v8 + 5224);
    if ( v22 )
    {
      LOBYTE(v12) = 1;
      LOBYTE(v11) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_1C004A588)(v22, v11, v12, 0LL);
    }
    sub_1C00405FC(v22, v8 + 24);
    v23 = *(_DEVICE_OBJECT **)(v8 + 1032);
    if ( v23 )
      IoDetachDevice(v23);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)v7;
}
