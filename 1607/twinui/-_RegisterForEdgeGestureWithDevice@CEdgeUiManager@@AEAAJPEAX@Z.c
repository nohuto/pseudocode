/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180070988
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18006F500 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180070A84 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2)
{
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned int v5; // ebx
  char *v6; // rdi
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r14
  int v9; // eax
  _BYTE v11[8]; // [rsp+20h] [rbp-B8h] BYREF
  char v12; // [rsp+28h] [rbp-B0h] BYREF

  EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(this);
  memset_0(v11, 0, 0x80uLL);
  v5 = 0;
  v6 = &v12;
  v7 = 0LL;
  v8 = (_QWORD *)((char *)this + 280);
  do
  {
    *((_QWORD *)v6 - 1) = a2;
    *((_DWORD *)v6 + 2) = *((_DWORD *)EdgyLocationFromIndexArray + v7);
    v9 = *((_DWORD *)this + 45);
    if ( v9 == 1 || v9 == 2 && v7 - 2 > 1 )
      *(_QWORD *)v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 24LL))(*v8);
    else
      *(_QWORD *)v6 = 0LL;
    ++v7;
    ++v8;
    v6 += 32;
  }
  while ( v7 < 4 );
  if ( !(unsigned int)RegisterEdgy(4LL, v11) )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
