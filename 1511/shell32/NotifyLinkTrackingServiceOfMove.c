/*
 * XREFs of NotifyLinkTrackingServiceOfMove @ 0x18022439C
 * Callers:
 *     SHELL32_NotifyLinkTrackingServiceOfMove @ 0x1802C10F0 (SHELL32_NotifyLinkTrackingServiceOfMove.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x18043E1E8 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     SHDuplicateHandle @ 0x180151FC4 (SHDuplicateHandle.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     BasepNotifyTrackingService @ 0x1802240D8 (BasepNotifyTrackingService.c)
 */

__int64 __fastcall NotifyLinkTrackingServiceOfMove(HANDLE hSourceHandle, PCWSTR DosFileName, HANDLE a3, PCWSTR a4)
{
  int v7; // eax
  int v8; // eax
  signed int v9; // ebx
  NTSTATUS v10; // eax
  signed int v11; // eax
  signed int v12; // eax
  signed int v13; // eax
  _UNICODE_STRING v15; // [rsp+20h] [rbp-60h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-50h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF

  *(_DWORD *)&NtFileName.Length = 0;
  NtFileName.Buffer = 0LL;
  *(_DWORD *)&v15.Length = 0;
  v15.Buffer = 0LL;
  v7 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v7 < 0 )
  {
    v13 = RtlNtStatusToDosError(v7);
    v9 = v13;
    if ( v13 > 0 )
      return (unsigned __int16)v13 | 0x80070000;
  }
  else
  {
    v8 = RtlDosPathNameToNtPathName_U_WithStatus(a4, &v15, 0LL, 0LL);
    if ( v8 < 0 )
    {
      v12 = RtlNtStatusToDosError(v8);
      v9 = v12;
      if ( v12 > 0 )
        v9 = (unsigned __int16)v12 | 0x80070000;
    }
    else
    {
      v9 = SHDuplicateHandle(hSourceHandle, &hObject);
      if ( v9 >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &NtFileName;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v10 = BasepNotifyTrackingService(&hObject, &ObjectAttributes, a3, (STRING *)&v15);
        if ( v10 < 0 )
        {
          v11 = RtlNtStatusToDosError(v10);
          v9 = v11;
          if ( v11 > 0 )
            v9 = (unsigned __int16)v11 | 0x80070000;
        }
        else
        {
          v9 = 0;
        }
        CloseHandle(hObject);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15.Buffer);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return (unsigned int)v9;
}
