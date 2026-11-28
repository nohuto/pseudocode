/*
 * XREFs of Template_pppppn @ 0x1C0017098
 * Callers:
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0010670 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0010830 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0010C90 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0011050 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0011330 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0011880 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B60 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0011DA0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0012030 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C00189B8 (Etw_BulkTransferXrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0018C24 (Etw_GetStatusUrbDispatch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 */

NTSTATUS Template_pppppn(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-49h] BYREF
  va_list v5; // [rsp+40h] [rbp-39h]
  __int64 v6; // [rsp+48h] [rbp-31h]
  va_list v7; // [rsp+50h] [rbp-29h]
  __int64 v8; // [rsp+58h] [rbp-21h]
  va_list v9; // [rsp+60h] [rbp-19h]
  __int64 v10; // [rsp+68h] [rbp-11h]
  va_list v11; // [rsp+70h] [rbp-9h]
  __int64 v12; // [rsp+78h] [rbp-1h]
  __int64 v13; // [rsp+80h] [rbp+7h]
  int v14; // [rsp+88h] [rbp+Fh]
  int v15; // [rsp+8Ch] [rbp+13h]
  __int64 v16; // [rsp+C8h] [rbp+4Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+4Fh]
  __int64 v18; // [rsp+D0h] [rbp+57h] BYREF
  va_list va1; // [rsp+D0h] [rbp+57h]
  __int64 v20; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+5Fh]
  __int64 v22; // [rsp+E0h] [rbp+67h] BYREF
  va_list va3; // [rsp+E0h] [rbp+67h]
  __int64 v24; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+E8h] [rbp+6Fh]
  __int64 v26; // [rsp+F0h] [rbp+77h]
  __int64 v27; // [rsp+F8h] [rbp+7Fh]
  va_list va5; // [rsp+100h] [rbp+87h] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v20 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v22 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v24 = va_arg(va5, _QWORD);
  v26 = va_arg(va5, _QWORD);
  v27 = va_arg(va5, _QWORD);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8LL;
  va_copy(v5, va1);
  va_copy(v7, va2);
  va_copy(v9, va3);
  v6 = 8LL;
  va_copy(v11, va4);
  v13 = v27;
  v14 = v26;
  v8 = 8LL;
  v10 = 8LL;
  v12 = 8LL;
  v15 = 0;
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 6u, &UserData);
}
