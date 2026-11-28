/*
 * XREFs of sub_1802F2D78 @ 0x1802F2D78
 * Callers:
 *     sub_1802F27D0 @ 0x1802F27D0 (sub_1802F27D0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1802F2D78(LONG_PTR dwNewLong, __int64 a2)
{
  __int64 v3; // rax
  signed __int32 v4; // ebx
  UINT v5; // eax

  *(_QWORD *)(dwNewLong + 40) = a2;
  v3 = SHCORE_188(sub_1802F3130, -3LL, 0LL, 0LL, 0LL, dwNewLong);
  *(_QWORD *)(dwNewLong + 32) = v3;
  if ( v3 || (v4 = sub_1800B1F90(), v4 >= 0) )
  {
    if ( SetWindowTextW(*(HWND *)(dwNewLong + 32), L"StartGrid_CollectionDispatcherWnd")
      || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      v5 = RegisterWindowMessageW(L"Start_DataLayer_Grid_Interop_Event");
      *(_DWORD *)(dwNewLong + 56) = v5;
      if ( v5 )
      {
        v4 = 0;
LABEL_8:
        SetWindowLongPtrW(*(HWND *)(dwNewLong + 32), -21, dwNewLong);
        return (unsigned int)v4;
      }
      v4 = sub_1800B1F90();
      if ( v4 >= 0 )
        goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}
