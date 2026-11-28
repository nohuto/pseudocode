/*
 * XREFs of ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1803314C8
 * Callers:
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x180330F30 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180331D74 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803325EC (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x1803320C8 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_GetCheckStatus(CRegTreeOptions *this, void *a2, int *a3, int a4)
{
  int v4; // ebx
  unsigned int SetSetting; // esi
  bool v9; // zf
  int v10; // eax
  DWORD pcbData; // [rsp+40h] [rbp-29h] BYREF
  _BYTE Size[12]; // [rsp+44h] [rbp-25h] BYREF
  WCHAR pvData[16]; // [rsp+50h] [rbp-19h] BYREF
  WCHAR Buf1[16]; // [rsp+70h] [rbp+7h] BYREF

  v4 = 0;
  *(_QWORD *)Size = 32LL;
  SetSetting = CRegTreeOptions::_RegGetSetSetting(this, a2, &Size[4], Buf1, Size, (unsigned int)(a4 != 0) + 1);
  if ( SetSetting )
    return SetSetting;
  pcbData = 32;
  SetSetting = SHRegQueryUSValueW(a2, L"CheckedValue", (DWORD *)&Size[8], pvData, &pcbData, 0, 0LL, 0);
  if ( SetSetting )
  {
    pcbData = 32;
    SetSetting = SHRegQueryUSValueW(a2, L"CheckedValueNT", (DWORD *)&Size[8], pvData, &pcbData, 0, 0LL, 0);
    if ( SetSetting )
      return SetSetting;
  }
  if ( *(_DWORD *)&Size[4] != *(_DWORD *)&Size[8] )
  {
    if ( *(_DWORD *)&Size[4] == 3 )
    {
      if ( *(_DWORD *)&Size[8] != 4 )
        goto LABEL_11;
      if ( *(_DWORD *)Size != 4 )
        return 11LL;
    }
    if ( *(_QWORD *)&Size[4] == 0x300000004LL && pcbData != 4 )
      return 11LL;
  }
LABEL_11:
  switch ( *(_DWORD *)&Size[4] )
  {
    case 1:
      if ( *(_DWORD *)Size == pcbData )
      {
        v10 = lstrcmpW(Buf1, pvData);
        goto LABEL_19;
      }
      break;
    case 3:
      if ( *(_DWORD *)Size == pcbData )
      {
        v10 = memcmp_0(Buf1, pvData, *(unsigned int *)Size);
LABEL_19:
        v9 = v10 == 0;
        goto LABEL_20;
      }
      break;
    case 4:
      v9 = *(_DWORD *)Buf1 == *(_DWORD *)pvData;
LABEL_20:
      LOBYTE(v4) = v9;
      break;
    default:
      return 11LL;
  }
  *a3 = v4;
  return SetSetting;
}
