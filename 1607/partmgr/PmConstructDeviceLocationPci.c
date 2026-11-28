/*
 * XREFs of PmConstructDeviceLocationPci @ 0x1C00181E4
 * Callers:
 *     PmConstructDeviceLocation @ 0x1C0017EF8 (PmConstructDeviceLocation.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0002920 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationPci(__int64 a1)
{
  __int64 v2; // r9
  NTSTATUS DeviceObjectPointer; // edi
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rsi
  PVOID Data; // rbx
  ULONG RequiredSize; // [rsp+48h] [rbp-79h] BYREF
  ULONG Type; // [rsp+4Ch] [rbp-75h] BYREF
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp-71h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-69h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-59h] BYREF
  wchar_t pszDest[64]; // [rsp+78h] [rbp-49h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v2 = *(unsigned int *)(a1 + 176);
  RequiredSize = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  DestinationString.Length = 0;
  Type = 0;
  RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\ScsiPort%d", v2);
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*((PDEVICE_OBJECT *)FileObject + 1));
    ObfDereferenceObject(FileObject);
    DeviceObjectPointer = IoGetDevicePropertyData(
                            DeviceAttachmentBaseRef,
                            &DEVPKEY_PciDevice_Label_String,
                            0,
                            0,
                            0,
                            0LL,
                            &RequiredSize,
                            &Type);
    if ( DeviceObjectPointer == -1073741789 )
    {
      Data = ExAllocatePoolWithTag((POOL_TYPE)512, RequiredSize, 0x42496D50u);
      if ( Data )
      {
        DeviceObjectPointer = IoGetDevicePropertyData(
                                DeviceAttachmentBaseRef,
                                &DEVPKEY_PciDevice_Label_String,
                                0,
                                0,
                                RequiredSize,
                                Data,
                                &RequiredSize,
                                &Type);
        if ( DeviceObjectPointer >= 0 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)(a1 + 192), (PCWSTR)Data);
          Data = 0LL;
        }
        if ( Data )
          ExFreePoolWithTag(Data, 0);
      }
      else
      {
        DeviceObjectPointer = -1073741670;
      }
    }
    if ( DeviceAttachmentBaseRef )
      ObfDereferenceObject(DeviceAttachmentBaseRef);
  }
  return (unsigned int)DeviceObjectPointer;
}
