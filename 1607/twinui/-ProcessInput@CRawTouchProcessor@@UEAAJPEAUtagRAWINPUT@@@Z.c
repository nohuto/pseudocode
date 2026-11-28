/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x1804B07D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804B0134 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804B0188 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1804B0B10 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x1804B0C08 (-_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  int DeviceInfo; // ebx
  PHIDP_PREPARSED_DATA v5; // r12
  BYTE *Report; // rsi
  ULONG v7; // r14d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rax
  struct _HIDP_PREPARSED_DATA *v11; // rbx
  CRawTouchProcessor *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  ULONG ReportLength; // [rsp+30h] [rbp-A9h]
  __int64 v17; // [rsp+40h] [rbp-99h] BYREF
  ULONG UsageLength; // [rsp+48h] [rbp-91h] BYREF
  PHIDP_PREPARSED_DATA i; // [rsp+50h] [rbp-89h] BYREF
  ULONG UsageValue; // [rsp+58h] [rbp-81h] BYREF
  ULONG v21; // [rsp+5Ch] [rbp-7Dh] BYREF
  struct tagPOINT v22; // [rsp+60h] [rbp-79h] BYREF
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+70h] [rbp-69h] BYREF

  DeviceInfo = CRawTouchProcessor::_GetDeviceInfo((CRawTouchProcessor *)((char *)this - 16), a2->header.hDevice, &i);
  if ( DeviceInfo >= 0 )
  {
    v5 = i;
    Report = a2->data.hid.bRawData;
    v7 = 0;
    PreparsedData = *(struct _HIDP_PREPARSED_DATA **)i;
    for ( i = *(PHIDP_PREPARSED_DATA *)i; v7 < a2->data.mouse.ulButtons; Report += a2->data.hid.dwSizeHid )
    {
      ReportLength = a2->data.hid.dwSizeHid;
      v9 = 0;
      UsageLength = 32;
      if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
      {
        v10 = 0LL;
        if ( UsageLength )
        {
          while ( ButtonList[v10].UsagePage != 13 || ButtonList[v10].Usage != 66 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= UsageLength )
              goto LABEL_10;
          }
          v9 = 1;
        }
      }
LABEL_10:
      v11 = i;
      if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, i, (PCHAR)Report, a2->data.hid.dwSizeHid) == 1114112
        && HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v21, v11, (PCHAR)Report, a2->data.hid.dwSizeHid) == 1114112 )
      {
        DeviceInfo = 0;
        if ( UsageLength || UsageValue || v21 )
        {
          CRawTouchProcessor::_MapDeviceCoordinates(v12, v5, UsageValue, v21, &v22);
          v13 = *((_DWORD *)v5 + 10);
          if ( v13 == 3 )
          {
            v17 = 0LL;
            DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                           (_QWORD *)this - 1,
                           &v17);
            if ( DeviceInfo >= 0 )
              (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v22, v9);
LABEL_18:
            v14 = v17;
            if ( v17 )
            {
              v17 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            goto LABEL_24;
          }
          if ( (unsigned int)(v13 - 1) <= 1 )
          {
            v17 = 0LL;
            DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                           (_QWORD *)this - 1,
                           &v17);
            if ( DeviceInfo >= 0 )
              (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD, HANDLE))(*(_QWORD *)v17 + 24LL))(
                v17,
                v22,
                v9,
                a2->header.hDevice);
            goto LABEL_18;
          }
        }
      }
      else
      {
        DeviceInfo = -2147467259;
      }
LABEL_24:
      ++v7;
      PreparsedData = i;
    }
  }
  return (unsigned int)DeviceInfo;
}
