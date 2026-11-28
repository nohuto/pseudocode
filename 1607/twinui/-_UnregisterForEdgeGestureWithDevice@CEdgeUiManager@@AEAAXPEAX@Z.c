/*
 * XREFs of ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x18034D304
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18006F500 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18034CB90 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180070A84 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2)
{
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // rdi
  unsigned __int64 v4; // r8
  char *v5; // r9
  int v6; // edx
  _BYTE v7[16]; // [rsp+20h] [rbp-98h] BYREF
  char v8; // [rsp+30h] [rbp-88h] BYREF

  EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(this);
  memset_0(v7, 0, 0x80uLL);
  v4 = 0LL;
  v5 = &v8;
  do
  {
    *((_QWORD *)v5 - 2) = a2;
    v6 = *((_DWORD *)EdgyLocationFromIndexArray + v4++);
    *(_DWORD *)v5 = v6;
    v5 += 32;
  }
  while ( v4 < 4 );
  UnregisterEdgy(4LL, v7, v4, v5);
}
