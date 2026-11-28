/*
 * XREFs of ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1802D15B4
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802D0F14 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802D12DC (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x1802CFE1C (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z @ 0x1802D0438 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x1802D06D8 (-_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x1802D1CA8 (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 */

__int64 __fastcall CSummaryPage::_PropertiesToUI(CSummaryPage *this)
{
  HWND v2; // rcx
  int v3; // edi
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  HWND v7; // rcx
  HWND v8; // rcx
  int v9; // edi
  __int16 SystemMetrics; // ax
  HWND v11; // rcx
  __int16 v12; // si
  LPARAM v13; // r9
  struct IPropertyProvider *v15; // [rsp+38h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-C8h] BYREF
  int lParam; // [rsp+58h] [rbp-B0h] BYREF
  int lParam_4; // [rsp+5Ch] [rbp-ACh] BYREF
  int v19; // [rsp+60h] [rbp-A8h]
  int v20; // [rsp+64h] [rbp-A4h]
  int v21; // [rsp+68h] [rbp-A0h]
  struct PROPLISTVIEWDATA *v22; // [rsp+80h] [rbp-88h]
  WCHAR Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = (HWND)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(&lParam_4, 0, 0x54uLL);
        v5 = (HWND)*((_QWORD *)this + 11);
        lParam_4 = v3;
        lParam = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)&lParam) )
        {
          PROPLISTVIEWDATA::Destroy(v22);
          v6 = (HWND)*((_QWORD *)this + 11);
          v22 = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)&lParam);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
  SendMessageW(*((HWND *)this + 11), 0x1009u, 0LL, 0LL);
  LoadStringW(g_hinst, 0x4094u, Buffer, 260);
  CSummaryPage::_AddPropertyGroup(this, Buffer);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), (char *)this + 72);
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyProvider **))(**((_QWORD **)this + 8) + 32LL))(
         *((_QWORD *)this + 8),
         64LL,
         &GUID_44140b42_9155_4d7a_b952_55779d778b7b,
         &v15) >= 0 )
  {
    if ( (int)CSummaryPage::_AddPropertiesFromPropListToUI(this, v15) >= 0
      && !(unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
    {
      SendMessageW(*((HWND *)this + 11), 0x109Du, 0LL, 0LL);
    }
    (*(void (__fastcall **)(struct IPropertyProvider *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v7 = (HWND)*((_QWORD *)this + 11);
  v21 = 3;
  v20 = 3;
  SendMessageW(v7, 0x102Bu, 0LL, (LPARAM)&lParam);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x1004u, 0LL, 0LL) )
  {
    SendMessageW(*((HWND *)this + 11), 0x101Eu, 0LL, 65534LL);
    if ( GetClientRect(*((HWND *)this + 11), &Rect)
      && (v8 = (HWND)*((_QWORD *)this + 11), lParam = 2, (unsigned int)SendMessageW(v8, 0x105Fu, 0LL, (LPARAM)&lParam)) )
    {
      v9 = Rect.right / 2;
      SystemMetrics = GetSystemMetrics(2);
      v11 = (HWND)*((_QWORD *)this + 11);
      v12 = SystemMetrics;
      if ( v19 <= v9 )
      {
        v13 = (unsigned __int16)(LOWORD(Rect.right) - v19 - SystemMetrics);
LABEL_20:
        SendMessageW(v11, 0x101Eu, 1uLL, v13);
        return 0LL;
      }
      SendMessageW(v11, 0x101Eu, 0LL, (unsigned __int16)v9);
      v13 = (unsigned __int16)(v9 - v12);
    }
    else
    {
      v13 = 65534LL;
    }
    v11 = (HWND)*((_QWORD *)this + 11);
    goto LABEL_20;
  }
  CSummaryPage::_ReplaceListViewWithString(
    this,
    (0x408400000001LL - (unsigned __int64)*((unsigned int *)this + 18)) >> 32);
  return 0LL;
}
